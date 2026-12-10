'use strict';
/**
 * Zero-dependency loopback HTTP static asset server + RFC 6455 binary WebSocket <-> TCP gateway.
 * Serves the packaged FusionFall Reborn WebGL2 files and relays /login and /shard (and /ws/*)
 * strictly on 127.0.0.1 with Origin validation and frame size limits.
 */
const crypto = require('crypto');
const fs = require('fs');
const http = require('http');
const net = require('net');
const path = require('path');

const WS_MAGIC = '258EAFA5-E914-47DA-95CA-C5AB0DC85B11';
const MAX_FRAME_BYTES = 1024 * 1024; // 1 MiB
const KEEPALIVE_MS = 20000;

const MIME_TYPES = {
  '.html': 'text/html; charset=utf-8',
  '.htm': 'text/html; charset=utf-8',
  '.js': 'application/javascript; charset=utf-8',
  '.mjs': 'application/javascript; charset=utf-8',
  '.css': 'text/css; charset=utf-8',
  '.json': 'application/json; charset=utf-8',
  '.wasm': 'application/wasm',
  '.svg': 'image/svg+xml',
  '.png': 'image/png',
  '.jpg': 'image/jpeg',
  '.jpeg': 'image/jpeg',
  '.webp': 'image/webp',
  '.gif': 'image/gif',
  '.ico': 'image/x-icon',
  '.ttf': 'font/ttf',
  '.otf': 'font/otf',
  '.woff': 'font/woff',
  '.woff2': 'font/woff2',
  '.ogg': 'audio/ogg',
  '.wav': 'audio/wav',
  '.mp3': 'audio/mpeg',
  '.txt': 'text/plain; charset=utf-8',
  '.unity3d': 'application/octet-stream',
  '.resourcefile': 'application/octet-stream',
};

const IMMUTABLE_EXTS = new Set(['.unity3d', '.resourcefile', '.ttf', '.otf', '.woff2', '.wasm']);

function encodeWsFrame(opcode, payload) {
  const buf = Buffer.isBuffer(payload) ? payload : Buffer.from(payload || []);
  const len = buf.length;
  let header;
  if (len < 126) {
    header = Buffer.from([0x80 | opcode, len]);
  } else if (len <= 65535) {
    header = Buffer.allocUnsafe(4);
    header[0] = 0x80 | opcode;
    header[1] = 126;
    header.writeUInt16BE(len, 2);
  } else {
    header = Buffer.allocUnsafe(10);
    header[0] = 0x80 | opcode;
    header[1] = 127;
    header.writeBigUInt64BE(BigInt(len), 2);
  }
  return Buffer.concat([header, buf]);
}

function sendHttpError(sock, code, text) {
  try {
    sock.end(
      `HTTP/1.1 ${code} ${text}\r\n` +
      'Connection: close\r\n' +
      'Content-Type: text/plain; charset=utf-8\r\n' +
      `Content-Length: ${Buffer.byteLength(text)}\r\n\r\n${text}`
    );
  } catch (_) { /* ignore */ }
}

function startLocalWebAndGateway({ websiteRoot, loginPort, shardPort, bindHost = '127.0.0.1', preferredPort = 0 }) {
  const rootResolved = path.resolve(websiteRoot);
  const activeSockets = new Set();
  let actualPort = 0;
  let activeSessions = 0;

  const server = http.createServer((req, res) => {
    const method = req.method || 'GET';
    if (method !== 'GET' && method !== 'HEAD') {
      res.writeHead(405, { 'Content-Type': 'text/plain', 'X-Content-Type-Options': 'nosniff' });
      res.end('Method Not Allowed');
      return;
    }

    let urlPath = '/';
    try {
      const u = new URL(req.url || '/', `http://${bindHost}:${actualPort || 80}`);
      urlPath = decodeURIComponent(u.pathname);
    } catch (_) {
      res.writeHead(400, { 'Content-Type': 'text/plain' });
      res.end('Bad Request');
      return;
    }

    if (urlPath === '/health') {
      const body = JSON.stringify({ ok: true, active_sessions: activeSessions, login_port: loginPort, shard_port: shardPort });
      res.writeHead(200, {
        'Content-Type': 'application/json; charset=utf-8',
        'Cache-Control': 'no-store',
        'X-Content-Type-Options': 'nosniff',
      });
      res.end(method === 'HEAD' ? undefined : body);
      return;
    }

    // Redirect root & legacy /Client/ straight to the localhost game shell (no website landing page)
    if (urlPath === '/' || urlPath === '/Client' || urlPath === '/Client/' || urlPath === '/play') {
      res.writeHead(302, { Location: '/play/', 'Cache-Control': 'no-store' });
      res.end();
      return;
    }

    // Dynamic gateway URL config so the client always connects to this loopback port
    if (urlPath === '/runtime/server-config.js') {
      const js = `window.FF_GATEWAY_URL = "ws://${bindHost}:${actualPort}/ws/";\n`;
      res.writeHead(200, {
        'Content-Type': 'application/javascript; charset=utf-8',
        'Cache-Control': 'no-store',
        'X-Content-Type-Options': 'nosniff',
      });
      res.end(method === 'HEAD' ? undefined : js);
      return;
    }

    // Static file resolution with strict path traversal guard
    const rel = urlPath.replace(/^\/+/, '');
    if (rel.includes('\0') || rel.split('/').includes('..')) {
      res.writeHead(404, { 'Content-Type': 'text/plain' });
      res.end('Not Found');
      return;
    }

    let target = path.resolve(rootResolved, rel);
    if (target !== rootResolved && !target.startsWith(rootResolved + path.sep)) {
      res.writeHead(404, { 'Content-Type': 'text/plain' });
      res.end('Not Found');
      return;
    }

    fs.stat(target, (err, stat) => {
      if (err) {
        res.writeHead(404, { 'Content-Type': 'text/plain', 'X-Content-Type-Options': 'nosniff' });
        res.end('Not Found');
        return;
      }
      if (stat.isDirectory()) {
        if (!urlPath.endsWith('/')) {
          res.writeHead(302, { Location: urlPath + '/' });
          res.end();
          return;
        }
        target = path.join(target, 'index.html');
        fs.stat(target, (err2, stat2) => {
          if (err2 || !stat2.isFile()) {
            res.writeHead(404, { 'Content-Type': 'text/plain' });
            res.end('Not Found');
            return;
          }
          streamFile(target, stat2, method, req, res);
        });
        return;
      }
      if (!stat.isFile()) {
        res.writeHead(404, { 'Content-Type': 'text/plain' });
        res.end('Not Found');
        return;
      }
      streamFile(target, stat, method, req, res);
    });
  });

  function streamFile(filePath, stat, method, req, res) {
    const ext = path.extname(filePath).toLowerCase();
    const contentType = MIME_TYPES[ext] || 'application/octet-stream';
    const etag = `W/"${stat.size.toString(16)}-${Math.floor(stat.mtimeMs).toString(16)}"`;
    const cacheControl = IMMUTABLE_EXTS.has(ext)
      ? 'public, max-age=31536000, immutable'
      : 'no-cache';

    if (req.headers['if-none-match'] === etag) {
      res.writeHead(304, { ETag: etag, 'Cache-Control': cacheControl, 'X-Content-Type-Options': 'nosniff' });
      res.end();
      return;
    }

    res.writeHead(200, {
      'Content-Type': contentType,
      'Content-Length': stat.size,
      ETag: etag,
      'Cache-Control': cacheControl,
      'X-Content-Type-Options': 'nosniff',
    });
    if (method === 'HEAD') {
      res.end();
      return;
    }
    const stream = fs.createReadStream(filePath, { highWaterMark: 256 * 1024 });
    stream.on('error', () => { try { res.destroy(); } catch (_) {} });
    stream.pipe(res);
  }

  server.on('upgrade', (req, clientSock, head) => {
    const allowedOrigins = new Set([
      `http://${bindHost}:${actualPort}`,
      `http://127.0.0.1:${actualPort}`,
      `http://localhost:${actualPort}`,
    ]);
    const origin = String(req.headers.origin || '').replace(/\/+$/, '');
    if (!origin || !allowedOrigins.has(origin)) {
      sendHttpError(clientSock, 403, 'Forbidden Origin');
      return;
    }

    const reqPath = (req.url || '/').split('?')[0];
    let targetPort = 0;
    if (reqPath === '/login' || reqPath === '/ws/login') {
      targetPort = loginPort;
    } else if (reqPath === '/shard' || reqPath === '/ws/shard') {
      targetPort = shardPort;
    } else {
      sendHttpError(clientSock, 404, 'Unknown WebSocket Route');
      return;
    }

    const wsKey = String(req.headers['sec-websocket-key'] || '').trim();
    if (!wsKey || req.headers['sec-websocket-version'] !== '13') {
      sendHttpError(clientSock, 400, 'Invalid WebSocket Handshake');
      return;
    }

    const tcpSock = net.createConnection({ host: '127.0.0.1', port: targetPort });
    tcpSock.setNoDelay(true);
    clientSock.setNoDelay(true);

    let closed = false;
    let upgraded = false;
    let pingTimer = null;
    let rxBuf = head && head.length ? Buffer.from(head) : Buffer.alloc(0);
    let fragChunks = null;

    const cleanup = (sendCloseCode) => {
      if (closed) return;
      closed = true;
      if (pingTimer) clearInterval(pingTimer);
      if (upgraded) activeSessions = Math.max(0, activeSessions - 1);
      activeSockets.delete(clientSock);
      activeSockets.delete(tcpSock);
      if (sendCloseCode && upgraded && !clientSock.destroyed) {
        try {
          const payload = Buffer.allocUnsafe(2);
          payload.writeUInt16BE(sendCloseCode, 0);
          clientSock.end(encodeWsFrame(0x8, payload));
        } catch (_) { clientSock.destroy(); }
      } else {
        try { clientSock.destroy(); } catch (_) {}
      }
      try { tcpSock.destroy(); } catch (_) {}
    };

    activeSockets.add(clientSock);
    activeSockets.add(tcpSock);

    tcpSock.once('error', () => {
      if (!upgraded) sendHttpError(clientSock, 502, 'Game Server Unavailable');
      cleanup();
    });

    tcpSock.once('connect', () => {
      if (closed) return;
      const accept = crypto.createHash('sha1').update(wsKey + WS_MAGIC).digest('base64');
      clientSock.write(
        'HTTP/1.1 101 Switching Protocols\r\n' +
        'Upgrade: websocket\r\n' +
        'Connection: Upgrade\r\n' +
        `Sec-WebSocket-Accept: ${accept}\r\n\r\n`
      );
      upgraded = true;
      activeSessions += 1;

      pingTimer = setInterval(() => {
        if (!closed && !clientSock.destroyed) {
          try { clientSock.write(encodeWsFrame(0x9, Buffer.alloc(0))); } catch (_) { cleanup(); }
        }
      }, KEEPALIVE_MS);

      if (rxBuf.length) drainFrames();
    });

    tcpSock.on('data', (chunk) => {
      if (closed || !upgraded) return;
      try {
        const flushed = clientSock.write(encodeWsFrame(0x2, chunk));
        if (!flushed && !tcpSock.destroyed) tcpSock.pause();
      } catch (_) { cleanup(); }
    });
    clientSock.on('drain', () => {
      if (!closed && !tcpSock.destroyed) tcpSock.resume();
    });
    tcpSock.on('close', () => cleanup(1000));

    function drainFrames() {
      while (!closed && rxBuf.length >= 2) {
        const b0 = rxBuf[0];
        const b1 = rxBuf[1];
        if ((b0 & 0x70) !== 0 || (b1 & 0x80) === 0) {
          cleanup(1002);
          return;
        }
        const fin = (b0 & 0x80) !== 0;
        const opcode = b0 & 0x0f;
        let payloadLen = b1 & 0x7f;
        let offset = 2;

        if (payloadLen === 126) {
          if (rxBuf.length < 4) return;
          payloadLen = rxBuf.readUInt16BE(2);
          if (payloadLen < 126) { cleanup(1002); return; }
          offset = 4;
        } else if (payloadLen === 127) {
          if (rxBuf.length < 10) return;
          const bigLen = rxBuf.readBigUInt64BE(2);
          if (bigLen <= 65535n || bigLen > BigInt(MAX_FRAME_BYTES)) { cleanup(1009); return; }
          payloadLen = Number(bigLen);
          offset = 10;
        }

        if (payloadLen > MAX_FRAME_BYTES || (opcode >= 8 && (!fin || payloadLen > 125))) {
          cleanup(1009);
          return;
        }

        const frameTotal = offset + 4 + payloadLen;
        if (rxBuf.length < frameTotal) return;

        const mask = rxBuf.subarray(offset, offset + 4);
        const data = Buffer.allocUnsafe(payloadLen);
        for (let i = 0; i < payloadLen; i++) {
          data[i] = rxBuf[offset + 4 + i] ^ mask[i & 3];
        }
        rxBuf = rxBuf.subarray(frameTotal);

        if (opcode === 0x8) {
          cleanup(1000);
          return;
        } else if (opcode === 0x9) {
          try { clientSock.write(encodeWsFrame(0xA, data)); } catch (_) { cleanup(); return; }
        } else if (opcode === 0xA) {
          // Pong — ignore
        } else if (opcode === 0x1 || opcode === 0x2) {
          if (fin) {
            if (!tcpSock.destroyed) tcpSock.write(data);
          } else {
            fragChunks = [data];
          }
        } else if (opcode === 0x0 && fragChunks) {
          fragChunks.push(data);
          const total = fragChunks.reduce((a, b) => a + b.length, 0);
          if (total > MAX_FRAME_BYTES) { cleanup(1009); return; }
          if (fin) {
            const joined = Buffer.concat(fragChunks, total);
            fragChunks = null;
            if (!tcpSock.destroyed) tcpSock.write(joined);
          }
        } else {
          cleanup(1002);
          return;
        }
      }
    }

    clientSock.on('data', (chunk) => {
      if (closed) return;
      rxBuf = rxBuf.length ? Buffer.concat([rxBuf, chunk]) : chunk;
      if (rxBuf.length > MAX_FRAME_BYTES + 64) { cleanup(1009); return; }
      if (upgraded) drainFrames();
    });
    clientSock.on('error', () => cleanup());
    clientSock.on('close', () => cleanup());
  });

  server.on('connection', (sock) => {
    activeSockets.add(sock);
    sock.once('close', () => activeSockets.delete(sock));
  });

  return new Promise((resolve, reject) => {
    const onErr = (err) => {
      if (preferredPort !== 0 && err.code === 'EADDRINUSE') {
        preferredPort = 0;
        server.listen(0, bindHost);
        return;
      }
      reject(err);
    };
    server.on('error', onErr);
    server.listen(preferredPort, bindHost, () => {
      server.off('error', onErr);
      actualPort = server.address().port;
      resolve({
        port: actualPort,
        baseUrl: `http://${bindHost}:${actualPort}`,
        playUrl: `http://${bindHost}:${actualPort}/play/`,
        gatewayUrl: `ws://${bindHost}:${actualPort}/ws/`,
        getActiveSessions: () => activeSessions,
        close: () => new Promise((done) => {
          let finished = false;
          const finish = () => {
            if (finished) return;
            finished = true;
            done();
          };
          const timer = setTimeout(finish, 1200);
          timer.unref?.();
          for (const s of activeSockets) {
            try { s.destroy(); } catch (_) {}
          }
          activeSockets.clear();
          try { if (typeof server.closeIdleConnections === 'function') server.closeIdleConnections(); } catch (_) {}
          try { if (typeof server.closeAllConnections === 'function') server.closeAllConnections(); } catch (_) {}
          try {
            server.close(() => {
              clearTimeout(timer);
              finish();
            });
          } catch (_) {
            clearTimeout(timer);
            finish();
          }
        }),
      });
    });
  });
}

module.exports = { startLocalWebAndGateway };
