#include "core/CNProtocol.hpp"
#include "core/PacketTrace.hpp"
#include "CNStructs.hpp"

#include <chrono>
#include <limits>

std::atomic<bool> serverShutdownRequested{false};

namespace {
    std::mutex admissionMutex;
    size_t admittedConnections = 0;
    std::unordered_map<std::string, size_t> admittedByIp;
    std::atomic<size_t> globalPendingWriteBytes = 0;

    bool reserveGlobalPendingBytes(size_t bytes) {
        const size_t limit = static_cast<size_t>(settings::MAXGLOBALPENDINGBYTES);
        size_t current = globalPendingWriteBytes.load(std::memory_order_relaxed);
        while (bytes <= limit && current <= limit - bytes) {
            if (globalPendingWriteBytes.compare_exchange_weak(current, current + bytes,
                    std::memory_order_relaxed, std::memory_order_relaxed))
                return true;
        }
        return false;
    }

    void releaseGlobalPendingBytes(size_t bytes) {
        globalPendingWriteBytes.fetch_sub(bytes, std::memory_order_relaxed);
    }

    bool socketWouldBlock() {
#ifdef _WIN32
        return OF_ERRNO == WSAEWOULDBLOCK;
#else
        return OF_ERRNO == EWOULDBLOCK || OF_ERRNO == EAGAIN;
#endif
    }

    void closeSocketHandle(SOCKET socket) {
#ifdef _WIN32
        shutdown(socket, SD_BOTH);
        closesocket(socket);
#else
        shutdown(socket, SHUT_RDWR);
        close(socket);
#endif
    }

    bool tryAdmitConnection(const std::string& ip) {
        std::lock_guard<std::mutex> lock(admissionMutex);
        size_t& perIp = admittedByIp[ip];
        if (admittedConnections >= static_cast<size_t>(settings::MAXCONNECTIONS)
            || (!ip.empty() && perIp >= static_cast<size_t>(settings::MAXCONNECTIONSPERIP))) {
            if (perIp == 0)
                admittedByIp.erase(ip);
            return false;
        }

        admittedConnections++;
        perIp++;
        return true;
    }

    void releaseConnection(const std::string& ip) {
        std::lock_guard<std::mutex> lock(admissionMutex);
        auto found = admittedByIp.find(ip);
        if (found != admittedByIp.end()) {
            if (--found->second == 0)
                admittedByIp.erase(found);
        }
        if (admittedConnections > 0)
            admittedConnections--;
    }
}

// ========================================================[[ CNSocketEncryption ]]========================================================

// literally C/P from the client and converted to C++ (does some byte swapping /shrug)
int CNSocketEncryption::Encrypt_byte_change_A(int ERSize, uint8_t* data, int size) {
    int num = 0;
    int num2 = 0;
    int num3 = 0;

    while (num + ERSize <= size) {
        int num4 = num + num3;
        int num5 = num + (ERSize - 1 - num3);

        uint8_t b = data[num4];
        data[num4] = data[num5];
        data[num5] = b;
        num += ERSize;
        num3++;
        if (num3 > ERSize / 2) {
            num3 = 0;
        }
    }

    num2 = ERSize - (num + ERSize - size);
    return num + num2;
}

int CNSocketEncryption::xorData(uint8_t* buffer, uint8_t* key, int size) {
    // xor every 8 bytes with 8 byte key
    for (int i = 0; i < size; i++) {
        buffer[i] ^= key[i % keyLength];
    }

    return size;
}

uint64_t CNSocketEncryption::createNewKey(uint64_t uTime, int32_t iv1, int32_t iv2) {
    uint64_t num = (uint64_t)(iv1 + 1);
    uint64_t num2 = (uint64_t)(iv2 + 1);
    uint64_t dEKey;
    memcpy(&dEKey, defaultKey, sizeof(dEKey));
    // Captured 2026-09-06 browser key schedule; unsigned overflow is modulo 2^64.
    auto splitmix = [](uint64_t value) {
        value += UINT64_C(0x9E3779B97F4A7C15);
        value = (value ^ (value >> 30)) * UINT64_C(0xBF58476D1CE4E5B9);
        value = (value ^ (value >> 27)) * UINT64_C(0x94D049BB133111EB);
        return value ^ (value >> 31);
    };
    const uint64_t epoch = UINT64_C(0x48CBCDD874CD3ACB)
        ^ UINT64_C(0x8B6848DC4DCC8EE9) ^ UINT64_C(0x481A0AD057D02E0D);
    const uint64_t step = UINT64_C(0x9E3779B97F4A7C15);
    uint64_t result = dEKey * (uTime * num * num2);
    result ^= splitmix(epoch + step);
    result *= splitmix(epoch + step * 2) | 1;
    result ^= result >> 31;
    return result + splitmix(epoch + step * 3);
}

int CNSocketEncryption::encryptData(uint8_t* buffer, uint8_t* key, int size) {
    int eRSize = size % (keyLength / 2 + 1) * 2 + keyLength; // C/P from client
    int size2 = xorData(buffer, key, size);
    return Encrypt_byte_change_A(eRSize, buffer, size2);
}

int CNSocketEncryption::decryptData(uint8_t* buffer, uint8_t* key, int size) {
    int eRSize = size % (keyLength / 2 + 1) * 2 + keyLength; // size % of 18????
    int size2 = Encrypt_byte_change_A(eRSize, buffer, size);
    return xorData(buffer, key, size2);
}

// ========================================================[[ CNPacketData ]]========================================================

CNPacketData::CNPacketData(void *b, uint32_t t, int l, int trnum, void *trs):
    buf(b), size(l), type(t), trCnt(trnum), trailers(trs) {}

// ========================================================[[ CNSocket ]]========================================================

CNSocket::CNSocket(SOCKET s, struct sockaddr_in &addr, PacketHandler ph):
    activeKey(SOCKETKEY_E), sock(s), sockaddr(addr), pHandler(ph) {
    proxyReady = !settings::GATEWAYPROXY;
    if (proxyReady) {
        char address[INET_ADDRSTRLEN] = {};
        inet_ntop(AF_INET, &addr.sin_addr, address, sizeof(address));
        sourceIP = address;
    }
    memcpy(&EKey, CNSocketEncryption::defaultKey, sizeof(EKey));
    FEKey = 0;
    connectedAt = std::chrono::steady_clock::now();
    rateUpdatedAt = connectedAt;
    lastViolationLogAt = connectedAt - std::chrono::seconds(10);
    packetTokens = static_cast<double>(settings::MAXPACKETSPERSECOND);
    byteTokens = static_cast<double>(settings::MAXBYTESPERSECOND);
}

CNSocket::~CNSocket() {
    kill();
    releaseConnection(sourceIP);
}

bool CNSocket::flushWrites() {
    while (alive && !writeQueue.empty()) {
        PendingWrite& pending = writeQueue.front();
        const size_t remaining = pending.bytes.size() - pending.offset;
        const int request = static_cast<int>(std::min(
            remaining, static_cast<size_t>(std::numeric_limits<int>::max())));
        int sent = send(sock, reinterpret_cast<buffer_t*>(pending.bytes.data() + pending.offset), request, 0);

        if (sent > 0) {
            pending.offset += static_cast<size_t>(sent);
            pendingWriteBytes -= static_cast<size_t>(sent);
            releaseGlobalPendingBytes(static_cast<size_t>(sent));
            if (pending.offset == pending.bytes.size())
                writeQueue.pop_front();
            continue;
        }

        if (SOCKETERROR(sent) && socketWouldBlock())
            return true;

        if (settings::VERBOSITY > 2)
            printSocketError("send");
        kill();
        return false;
    }

    return alive;
}

bool CNSocket::consumeInboundBudget(size_t size) {
    const auto now = std::chrono::steady_clock::now();
    const double elapsed = std::chrono::duration<double>(now - rateUpdatedAt).count();
    rateUpdatedAt = now;

    packetTokens = std::min(static_cast<double>(settings::MAXPACKETSPERSECOND),
        packetTokens + elapsed * settings::MAXPACKETSPERSECOND);
    byteTokens = std::min(static_cast<double>(settings::MAXBYTESPERSECOND),
        byteTokens + elapsed * settings::MAXBYTESPERSECOND);

    if (packetTokens < 1.0 || byteTokens < static_cast<double>(size)) {
        protocolViolation("inbound rate limit exceeded");
        kill();
        return false;
    }

    packetTokens -= 1.0;
    byteTokens -= static_cast<double>(size);
    return true;
}

void CNSocket::resetReadState() {
    readSize = 0;
    readBufferIndex = 0;
    sizeBufferIndex = 0;
    frameStartedAt = {};
}

void CNSocket::setEKey(uint64_t k) {
    EKey = k;
}

void CNSocket::setFEKey(uint64_t k) {
    FEKey = k;
}

uint64_t CNSocket::getEKey() {
    return EKey;
}

uint64_t CNSocket::getFEKey() {
    return FEKey;
}

bool CNSocket::isAlive() {
    return alive;
}

bool CNSocket::hasPendingWrites() const {
    return !writeQueue.empty();
}

bool CNSocket::isPreAuthExpired(std::chrono::steady_clock::time_point now) const {
    return !established && now - connectedAt > std::chrono::milliseconds(settings::PREAUTHTIMEOUT);
}

bool CNSocket::isReadStalled(std::chrono::steady_clock::time_point now) const {
    const bool reading = sizeBufferIndex != 0 || readSize != 0;
    return reading && frameStartedAt.time_since_epoch().count() != 0
        && now - frameStartedAt > std::chrono::milliseconds(settings::PREAUTHTIMEOUT);
}

void CNSocket::markEstablished() {
    established = true;
}

void CNSocket::protocolViolation(const char* reason, uint32_t packetType) {
    protocolViolations++;
    const auto now = std::chrono::steady_clock::now();
    const bool finalViolation = protocolViolations >= settings::MAXPROTOCOLVIOLATIONS;
    if (finalViolation || now - lastViolationLogAt >= std::chrono::seconds(5)) {
        const std::string& remoteAddress = sourceIP;
        std::cerr << "[SECURITY] " << remoteAddress << ':' << ntohs(sockaddr.sin_port)
            << " protocol violation " << protocolViolations << '/'
            << settings::MAXPROTOCOLVIOLATIONS << ": " << reason;
        if (packetType != 0)
            std::cerr << " (packet " << packetType << ')';
        if (suppressedViolationLogs != 0)
            std::cerr << " [" << suppressedViolationLogs << " similar messages suppressed]";
        std::cerr << std::endl;
        suppressedViolationLogs = 0;
        lastViolationLogAt = now;
    } else {
        suppressedViolationLogs++;
    }

    if (finalViolation)
        kill();
}

void CNSocket::kill() {
    if (!alive)
        return;

    alive = false;
    if (pendingWriteBytes != 0)
        releaseGlobalPendingBytes(pendingWriteBytes);
    writeQueue.clear();
    pendingWriteBytes = 0;
    closeSocketHandle(sock);
}

void CNSocket::validatingSendPacket(void *pkt, uint32_t packetType) {
    auto found = Packets::packets.find(packetType);
    if (!isOutboundPacketID(packetType) || found == Packets::packets.end()) {
        std::cerr << "[ERROR] Refusing unregistered/out-of-direction outbound packet "
            << packetType << std::endl;
        return;
    }

    const PacketDesc& desc = found->second;
    size_t resplen = desc.size;

    // Derive variadic response length without unaligned loads, overflow, or
    // relying on release-disabled assertions.
    if (desc.variadic) {
        int32_t ntrailers = 0;
        memcpy(&ntrailers, static_cast<uint8_t*>(pkt) + desc.cntMembOfs,
            sizeof(ntrailers));
        if (ntrailers < 0 || !validOutVarPacket(desc.size,
            static_cast<size_t>(ntrailers), desc.trailerSize)) {
            std::cerr << "[ERROR] Refusing invalid variadic outbound packet "
                << packetType << std::endl;
            return;
        }
        resplen = desc.size + ntrailers * desc.trailerSize;
    }

    sendPacket(pkt, packetType, resplen);
}

void CNSocket::sendPacket(void* buf, uint32_t type, size_t size) {
    if (!alive)
        return;

    if (!isOutboundPacketID(type) || size > CN_PACKET_BODY_SIZE
        || (size != 0 && buf == nullptr)) {
        std::cerr << "[ERROR] Refusing invalid outbound packet " << type
            << " with body size " << size << std::endl;
        return;
    }

    PacketTrace::record(this, "server_to_client", type, buf, size, "sent",
        size, true);

    std::vector<uint8_t> fullpkt(size + 2 * sizeof(uint32_t));
    uint8_t* body = fullpkt.data() + sizeof(uint32_t);
    size_t bodysize = size + 4;

    // set packet length
    uint32_t wireBodySize = static_cast<uint32_t>(bodysize);
    memcpy(fullpkt.data(), &wireBodySize, sizeof(wireBodySize));

    // copy packet type to the front of the buffer & then the actual buffer
    memcpy(body, (void*)&type, 4);
    if (size != 0)
        memcpy(body+4, buf, size);

    // encrypt the packet
    switch (activeKey) {
    case SOCKETKEY_E:
        CNSocketEncryption::encryptData((uint8_t*)body, (uint8_t*)(&EKey), bodysize);
        break;
    case SOCKETKEY_FE:
        CNSocketEncryption::encryptData((uint8_t*)body, (uint8_t*)(&FEKey), bodysize);
        break;
    default:
        DEBUGLOG(
            std::cout << "[WARN]: UNSET KEYTYPE FOR SOCKET!! ABORTING SEND" << std::endl;
        )
        return;
    }

    const size_t frameSize = fullpkt.size();
    if (frameSize > static_cast<size_t>(settings::MAXPENDINGBYTES)
        || pendingWriteBytes > static_cast<size_t>(settings::MAXPENDINGBYTES) - frameSize) {
        protocolViolation("slow consumer exceeded outbound queue");
        kill();
        return;
    }

    if (writeQueue.size() >= static_cast<size_t>(settings::MAXPENDINGPACKETS)) {
        protocolViolation("slow consumer exceeded outbound packet queue");
        kill();
        return;
    }

    if (!reserveGlobalPendingBytes(frameSize)) {
        protocolViolation("global outbound queue budget exhausted");
        kill();
        return;
    }

    const bool flushImmediately = writeQueue.empty();
    try {
        writeQueue.push_back({std::move(fullpkt), 0});
    } catch (...) {
        releaseGlobalPendingBytes(frameSize);
        kill();
        return;
    }
    pendingWriteBytes += frameSize;

    // Once a socket is backpressured, POLLOUT readiness owns draining it.
    // Retrying send() for every packet appended to an already-blocked queue
    // would turn one slow client into a stream of guaranteed EWOULDBLOCK calls.
    if (flushImmediately)
        flushWrites();
}

void CNSocket::setActiveKey(ACTIVEKEY key) {
    activeKey = key;
}

inline void CNSocket::parsePacket(uint8_t *buf, size_t size) {
    if (size < sizeof(uint32_t)) {
        protocolViolation("frame shorter than packet type");
        return;
    }

    uint32_t type = 0;
    memcpy(&type, buf, sizeof(type));
    uint8_t *body = buf + 4;
    size_t pktSize = size - 4;

    auto found = Packets::packets.find(type);
    if (found == Packets::packets.end()) {
        PacketTrace::record(this, "client_to_server", type, body, pktSize, "unknown_packet");
        protocolViolation("unknown packet", type);
        return;
    }

    if (!isInboundPacketID(type)) {
        PacketTrace::record(this, "client_to_server", type, body, pktSize,
            "unexpected_direction");
        protocolViolation("unexpected packet direction", type);
        return;
    }

    const PacketDesc& desc = found->second;

    /*
     * Some packet structs with no meaningful contents have length 1, but
     * the client doesn't transmit that byte at all, so we special-case that.
     * It's important that we do that by zeroing that byte, as the server could
     * hypothetically try and read from it and get a byte of the previous
     * packet's contents.
     *
     * Assigning a zero byte to the body like this is safe, since there's a
     * huge empty buffer behind that pointer.
     */
    if (!desc.variadic && desc.size == 1 && pktSize == 0) {
        pktSize = 1;
        *body = 0;
    }

    int32_t ntrailers = 0;
    if (desc.variadic) {
        if (desc.cntMembOfs > pktSize
            || pktSize - desc.cntMembOfs < sizeof(ntrailers)) {
            PacketTrace::record(this, "client_to_server", type, body, pktSize,
                "missing_variadic_count", desc.size, true);
            protocolViolation("variadic count outside packet", type);
            return;
        }
        memcpy(&ntrailers, body + desc.cntMembOfs, sizeof(ntrailers));
        if (ntrailers < 0 || !validInVarPacket(desc.size,
            static_cast<size_t>(ntrailers), desc.trailerSize, pktSize)) {
            PacketTrace::record(this, "client_to_server", type, body, pktSize,
                "invalid_variadic_size", desc.size, true);
            protocolViolation("invalid variadic packet size", type);
            return;
        }

    } else if (!desc.variadic && pktSize != desc.size) {
        PacketTrace::record(this, "client_to_server", type, body, pktSize,
            "wrong_size", desc.size, true);
        protocolViolation("fixed packet has wrong size", type);
        return;
    }

    PacketTrace::record(this, "client_to_server", type, body, pktSize,
        "validated", desc.size, true);

    void *trailers = nullptr;
    if (desc.variadic)
        trailers = body + desc.size;

    CNPacketData pkt(body, type, pktSize, ntrailers, trailers);
    try {
        pHandler(this, &pkt);
    } catch (const std::exception& error) {
        std::cerr << "[SECURITY] Packet handler exception for " << type
            << ": " << error.what() << "; disconnecting client" << std::endl;
        kill();
    } catch (...) {
        std::cerr << "[SECURITY] Unknown packet handler exception for " << type
            << "; disconnecting client" << std::endl;
        kill();
    }
}

// Fixed TCP4/TCP6 PROXY-v2 profile emitted only by the local gateway. The
// listener always binds loopback; proxy mode never guesses plain traffic.
bool CNSocket::readGatewayHeader() {
    if (proxyReady)
        return true;
    while (proxyRead < proxySize) {
        int count = recv(sock, reinterpret_cast<buffer_t*>(proxyHeader + proxyRead),
            static_cast<int>(proxySize - proxyRead), 0);
        if (count == 0 || (SOCKETERROR(count) && !socketWouldBlock())) {
            kill();
            return false;
        }
        if (SOCKETERROR(count))
            return false;
        proxyRead += count;
        if (proxyRead < proxySize)
            return false;
        if (proxySize == 16) {
            int length = proxyHeader[14] * 256 + proxyHeader[15];
            if (memcmp(proxyHeader, "\r\n\r\n\0\r\nQUIT\n", 12) != 0 || proxyHeader[12] != 0x21
                || !((proxyHeader[13] == 0x11 && length == 12) || (proxyHeader[13] == 0x21 && length == 36))) {
                protocolViolation("invalid gateway PROXY header");
                kill();
                return false;
            }
            proxySize += length;
        }
    }
    char address[INET6_ADDRSTRLEN] = {};
    int family = proxyHeader[13] == 0x11 ? AF_INET : AF_INET6;
    const uint8_t* source = proxyHeader + 16;
    const uint8_t mappedPrefix[12] = {0,0,0,0,0,0,0,0,0,0,0xff,0xff};
    if (family == AF_INET6 && memcmp(source, mappedPrefix, 12) == 0) {
        family = AF_INET;
        source += 12;
    }
    if (inet_ntop(family, source, address, sizeof(address)) == nullptr) {
        kill();
        return false;
    }
    {
        std::lock_guard<std::mutex> lock(admissionMutex);
        auto found = admittedByIp.find(address);
        if (found != admittedByIp.end() && found->second >= static_cast<size_t>(settings::MAXCONNECTIONSPERIP)) {
            kill();
            return false;
        }
        auto pending = admittedByIp.find("");
        if (pending != admittedByIp.end() && --pending->second == 0)
            admittedByIp.erase(pending);
        admittedByIp[address]++;
        sourceIP = address;
    }
    proxyReady = true;
    return true;
}

void CNSocket::step(uint16_t revents) {
    if ((revents & POLLOUT) != 0 && !flushWrites())
        return;
    if ((revents & POLLIN) == 0 || !readGatewayHeader())
        return;

    // Drain a small, fair batch per readiness event. Incremental header/body
    // state accepts ordinary TCP fragmentation without ever trusting a signed
    // or undersized length.
    constexpr int MAX_FRAMES_PER_STEP = 16;
    for (int frames = 0; alive && frames < MAX_FRAMES_PER_STEP; frames++) {
        if (readSize == 0) {
            if (sizeBufferIndex == 0)
                frameStartedAt = std::chrono::steady_clock::now();

            const int wanted = static_cast<int>(sizeof(int32_t) - sizeBufferIndex);
            int recved = recv(sock, reinterpret_cast<buffer_t*>(sizeBuffer + sizeBufferIndex), wanted, 0);
            if (recved == 0) {
                kill();
                return;
            }
            if (SOCKETERROR(recved)) {
                if (socketWouldBlock())
                    return;
                if (settings::VERBOSITY > 2)
                    printSocketError("recv");
                kill();
                return;
            }

            sizeBufferIndex += static_cast<size_t>(recved);
            if (sizeBufferIndex != sizeof(int32_t))
                return;

            memcpy(&readSize, sizeBuffer, sizeof(readSize));
            sizeBufferIndex = 0;
            if (readSize < static_cast<int32_t>(sizeof(uint32_t))
                || readSize > static_cast<int32_t>(CN_PACKET_BUFFER_SIZE)) {
                protocolViolation("invalid frame length");
                kill();
                resetReadState();
                return;
            }
        }

        const int wanted = readSize - static_cast<int>(readBufferIndex);
        int recved = recv(sock, reinterpret_cast<buffer_t*>(readBuffer + readBufferIndex), wanted, 0);
        if (recved == 0) {
            kill();
            return;
        }
        if (SOCKETERROR(recved)) {
            if (socketWouldBlock())
                return;
            if (settings::VERBOSITY > 2)
                printSocketError("recv");
            kill();
            return;
        }

        readBufferIndex += static_cast<size_t>(recved);
        if (readBufferIndex != static_cast<size_t>(readSize))
            return;

        if (!consumeInboundBudget(static_cast<size_t>(readSize))) {
            resetReadState();
            return;
        }

        CNSocketEncryption::decryptData(readBuffer, reinterpret_cast<uint8_t*>(&EKey), readSize);
        parsePacket(readBuffer, static_cast<size_t>(readSize));
        resetReadState();
    }
}

void printSocketError(const char *call) {
#ifdef _WIN32
    std::cerr << call << ": ";
   
    LPSTR lpMsgBuf = nullptr;  // string buffer
    DWORD errCode = WSAGetLastError(); // error code

    if (errCode == 0) {
        std::cerr << "no error code" << std::endl;
        return;
    }

    size_t bufSize = FormatMessageA( // actually get the error message
        FORMAT_MESSAGE_ALLOCATE_BUFFER |
        FORMAT_MESSAGE_FROM_SYSTEM |
        FORMAT_MESSAGE_IGNORE_INSERTS,
        NULL,
        errCode, // in
        MAKELANGID(LANG_NEUTRAL, SUBLANG_DEFAULT),
        (LPTSTR)&lpMsgBuf, // out
        0, NULL);

    // convert buffer to string and output message to terminal
    std::string msg(lpMsgBuf, bufSize);
    std::cerr << msg; // newline included

    LocalFree(lpMsgBuf); // free the buffer
#else
    perror(call);
#endif
}

bool setSockNonblocking(SOCKET socket) {
#ifdef _WIN32
    unsigned long mode = 1;
    if (ioctlsocket(socket, FIONBIO, &mode) != 0) {
#else
    if (fcntl(socket, F_SETFL, (fcntl(socket, F_GETFL, 0) | O_NONBLOCK)) != 0) {
#endif
        printSocketError("fcntl");
        std::cerr << "[WARN] OpenFusion: fcntl failed on new connection" << std::endl;
#ifdef _WIN32
        shutdown(socket, SD_BOTH);
        closesocket(socket);
#else
        shutdown(socket, SHUT_RDWR);
        close(socket);
#endif
        return false;
    }

    return true;
}

// ========================================================[[ CNServer ]]========================================================

void CNServer::init() {
    // create socket file descriptor
    sock = socket(AF_INET, SOCK_STREAM, 0);
    if (SOCKETINVALID(sock)) {
        printSocketError("socket");
        std::cerr << "[FATAL] OpenFusion: socket failed" << std::endl;
        exit(EXIT_FAILURE);
    }

    // attach socket to the port
    if (!setSocketOption(sock, SOL_SOCKET, SO_REUSEADDR, 1)) {
        std::cerr << "[FATAL] OpenFusion: setsockopt failed" << std::endl;
        exit(EXIT_FAILURE);
    }
    address.sin_family = AF_INET;
    address.sin_addr.s_addr = htonl(INADDR_LOOPBACK);
    address.sin_port = htons(port);

    addressSize = sizeof(address);

    // Bind to the port
    if (SOCKETERROR(bind(sock, (struct sockaddr *)&address, addressSize))) {
        std::cerr << "[FATAL] OpenFusion: bind failed" << std::endl;
        printSocketError("bind");
        exit(EXIT_FAILURE);
    }

    if (SOCKETERROR(listen(sock, SOMAXCONN))) {
        std::cerr << "[FATAL] OpenFusion: listen failed" << std::endl;
        printSocketError("listen");
        exit(EXIT_FAILURE);
    }

    // set server listener to non-blocking
#ifdef _WIN32
    unsigned long mode = 1;
    if (ioctlsocket(sock, FIONBIO, &mode) != 0) {
#else
    if (fcntl(sock, F_SETFL, (fcntl(sock, F_GETFL, 0) | O_NONBLOCK)) != 0) {
#endif
        printSocketError("fcntl");
        std::cerr << "[FATAL] OpenFusion: fcntl failed" << std::endl;
        exit(EXIT_FAILURE);
    }

    // poll() configuration
    fds.reserve(STARTFDSCOUNT);
    fds.push_back({sock, POLLIN, 0});
}

CNServer::CNServer() {};
CNServer::CNServer(uint16_t p): port(p) {}

bool CNServer::setSocketOption(SOCKET s, int level, int option, int value) {
#ifdef _WIN32
    if (setsockopt(s, level, option, (const char*)&value, sizeof(value)) != 0) {
#else
    if (setsockopt(s, level, option, &value, sizeof(value)) != 0) {
#endif
        printSocketError("setsockopt");
        return false;
    }
    return true;
}

void CNServer::addPollFD(SOCKET s) {
    fds.push_back({s, POLLIN, 0});
}

void CNServer::removePollFD(SOCKET fd) {
    auto it = fds.begin();
    while (it != fds.end() && it->fd != fd)
        it++;
    if (it != fds.end())
        fds.erase(it);
}

void CNServer::start() {
    std::cout << "Starting " << serverType << " server at *:" << port << std::endl;
    while (active && !serverShutdownRequested.load(std::memory_order_relaxed)) {
        // Writable sockets are polled only while they have bounded queued
        // output, avoiding the busy-loop behavior of polling POLLOUT always.
        for (PollFD& descriptor : fds) {
            auto connection = connections.find(descriptor.fd);
            if (connection != connections.end()) {
                descriptor.events = POLLIN;
                if (connection->second->hasPendingWrites())
                    descriptor.events |= POLLOUT;
            }
        }

        // the timeout is to ensure shard timers are ticking
        int n = poll(fds.data(), fds.size(), 50);
        if (SOCKETERROR(n)) {
#ifndef _WIN32
            if (errno == EINTR)
                continue;
#endif
            std::cout << "[FATAL] poll() returned error" << std::endl;
            printSocketError("poll");
            terminate(0);
        }

        for (size_t i = 0; i < fds.size() && n > 0; i++) {
            if (fds[i].revents == 0)
                continue; // nothing in this one; don't decrement n

            n--;

            // is it the listener?
            if (fds[i].fd == sock) {
                // any sort of error on the listener
                if (fds[i].revents & ~POLLIN) {
                    std::cout << "[FATAL] Error on listener socket" << std::endl;
                    terminate(0);
                }

                constexpr int MAX_ACCEPTS_PER_STEP = 64;
                for (int accepted = 0; accepted < MAX_ACCEPTS_PER_STEP; accepted++) {
                    sockaddr_in remote = {};
                    socklen_t remoteSize = sizeof(remote);
                    SOCKET newConnectionSocket = accept(sock,
                        reinterpret_cast<sockaddr*>(&remote), &remoteSize);
                    if (SOCKETINVALID(newConnectionSocket)) {
                        if (!socketWouldBlock())
                            printSocketError("accept");
                        break;
                    }

                    char address[INET_ADDRSTRLEN] = {};
                    inet_ntop(AF_INET, &remote.sin_addr, address, sizeof(address));
                    const std::string admissionIP = settings::GATEWAYPROXY ? "" : address;
                    if (!tryAdmitConnection(admissionIP)) {
                        closeSocketHandle(newConnectionSocket);
                        continue;
                    }

                    if (!setSocketOption(newConnectionSocket, IPPROTO_TCP, TCP_NODELAY, 1)
                        || !setSocketOption(newConnectionSocket, SOL_SOCKET, SO_KEEPALIVE, 1)) {
                        if (settings::VERBOSITY > 1)
                            std::cout << "[WARN] OpenFusion: failed to set a TCP option" << std::endl;
                    }

                    if (!setSockNonblocking(newConnectionSocket)) {
                        releaseConnection(admissionIP);
                        continue;
                    }

                    if (settings::VERBOSITY > 1)
                        std::cout << "New " << serverType << " connection! "
                            << inet_ntoa(remote.sin_addr) << std::endl;

                    addPollFD(newConnectionSocket);
                    auto connection = std::make_unique<CNSocket>(newConnectionSocket, remote, pHandler);
                    CNSocket* connectionPtr = connection.get();
                    connections.emplace(newConnectionSocket, std::move(connection));
                    newConnection(connectionPtr);
                }

            } else if (checkExtraSockets(i)) {
                // no-op. handled in checkExtraSockets().

            } else {
                std::lock_guard<std::mutex> lock(activeCrit); // protect operations on connections

                // halt packet handling if server is shutting down
                if (!active)
                    break;

                // player sockets
                auto connection = connections.find(fds[i].fd);
                if (connection == connections.end()) {
                    std::cout << "[FATAL] Event on non-existent socket: " << fds[i].fd << std::endl;
                    continue;
                }

                CNSocket* cSock = connection->second.get();

                // kill the socket on hangup/error
                if (fds[i].revents & ~(POLLIN | POLLOUT))
                    cSock->kill();

                if (cSock->isAlive())
                    cSock->step(fds[i].revents);
            }
        }

        onStep();

        // clean up dead connection sockets
        const auto now = std::chrono::steady_clock::now();
        auto it = connections.begin();
        while (it != connections.end()) {
            CNSocket *cSock = it->second.get();

            if (cSock->isAlive()
                && (cSock->isPreAuthExpired(now) || cSock->isReadStalled(now))) {
                cSock->protocolViolation(cSock->isPreAuthExpired(now)
                    ? "pre-authentication deadline exceeded"
                    : "incomplete frame deadline exceeded");
                cSock->kill();
            }

            if (!cSock->isAlive()) {
                const SOCKET deadSocket = cSock->sock;
                killConnection(cSock);
                removePollFD(deadSocket);
                it = connections.erase(it);

            } else {
                it++;
            }
        }
    }

    // The server thread owns connection destruction. This makes shutdown
    // deterministic and avoids cross-thread deletion while poll processing is
    // using a connection.
    std::lock_guard<std::mutex> lock(activeCrit);
    for (auto& pair : connections) {
        CNSocket* cSock = pair.second.get();
        cSock->kill();
        killConnection(cSock);
    }
    connections.clear();
    fds.clear();
    closeSocketHandle(sock);
}

void CNServer::kill() {
    active = false;
}

void CNServer::printPacket(CNPacketData *data) {
    if (settings::VERBOSITY < 2)
        return;

    if (settings::VERBOSITY < 3) switch (data->type) {
    case P_CL2LS_REP_LIVE_CHECK:
    case P_CL2FE_REP_LIVE_CHECK:
    case P_CL2FE_REQ_PC_MOVE:
    case P_CL2FE_REQ_PC_JUMP:
    case P_CL2FE_REQ_PC_SLOPE:
    case P_CL2FE_REQ_PC_MOVEPLATFORM:
    case P_CL2FE_REQ_PC_MOVETRANSPORTATION:
    case P_CL2FE_REQ_PC_ZIPLINE:
    case P_CL2FE_REQ_PC_JUMPPAD:
    case P_CL2FE_REQ_PC_LAUNCHER:
    case P_CL2FE_REQ_PC_STOP:
        return;
    }

    std::cout << "OpenFusion: received " << Packets::p2str(data->type) << " (" << data->type << ")" << std::endl;
}

bool CNServer::checkExtraSockets(int) { return false; } // stubbed
void CNServer::newConnection(CNSocket*) {} // stubbed
void CNServer::killConnection(CNSocket*) {} // stubbed
void CNServer::onStep() {} // stubbed
