# FFReborn client and encrypted payloads

Capture analysis · 8 December 2026 · All event times are UTC

## Findings

The captured browser client has a readable JavaScript bootstrap and several families of wrapped resources. The bootstrap contains a ChaCha20 stream-cipher implementation. Its normal startup path uses play-session key material to unwrap a 7,765,061-byte application payload, decompresses it with gzip, decodes the result as text, and starts it as a JavaScript module. This conclusion comes from the stock loader source and the captured wrapper flags. The resulting module source was never saved in the recordings examined.

The FFS3 assets are a separate open question. Every one of the 1,084 distinct FFS3 bodies in the fresh-login capture shares a 698-byte outer prefix **and a further four-byte marker immediately after it**. Several separately requested map, overlay, and item-pack bodies contain that same marker. The captures establish a structural relationship. They do not identify the FFS3 decryption function, algorithm, key source, plaintext format, or the contents of any individual asset.

## What the client decodes

| Resource | Evidence from the capture | What the output is |
|---|---|---|
| Application startup, `zqv4mt8.bin` | The normal-play branch selects this file. The loader passes play-session key material into its unwrap routine. The captured flag byte selects gzip decompression. | The decoded text becomes an executable JavaScript module. Its role is established from the consumer. Its source was not recovered. |
| Startup styles | The style-loading branch obtains separate resource material, derives an input to the same unwrap routine, and conditionally decompresses each response. | Decoded text is assigned to HTML style elements. The source establishes the CSS output type. It does not establish that styles and the startup module use an identical key. |
| Cache Storage bodies beginning with `FFS3` | The envelopes and their contents after the common prefix were saved. No capture pairs an FFS3 input with a successful decrypt result. | Unknown. There is no verified decoded mesh, texture, terrain tile, UI atlas, or Unity bundle from this population. |
| Named map, overlay, store and UI resources | Resource timings establish paths. Some corresponding response bodies were also saved. At least two different prefixes occur across these bodies. | A directory or suffix indicates intended use at most. In particular, the two sampled files named `Map_12_02.json` and `Map_12_03.json` contain binary wrapper bytes on disk. |

### Cipher identification and its limits

The stock loader implements the four ChaCha constants, the 16/12/8/7 quarter-round rotations, ten column-and-diagonal double rounds, and a 64-byte keystream block. Together these identify a ChaCha20 core by static source inspection. The loader's wrapper adds its own processing around that core. A full standardized ChaCha20-Poly1305 authenticated-encryption construction has not been established. Gzip is a subsequent decompression step. The distinction matters because feeding a wrapped file directly to gzip skips the preceding transform. [RFC 8439, sections 2.1–2.4](https://www.rfc-editor.org/rfc/rfc8439.html#section-2.1)

The startup path uses the JavaScript implementation visible in `ntg47r.js`. A later WebCrypto event is independent evidence of a browser cryptography operation. Assigning either operation to FFS3 would require a link between an identifiable FFS3 input and its output. The recorder captured no such link. The server-side account, issuance, rotation and retention rules for any FFS3 key also remain unknown.

## FFS3 structure and archive tests

I re-read the nine fresh-login archives ending in batches 1–9, selected file bodies beginning with the literal FFS3 signature, deduplicated the full bodies by SHA-256, and compared the bytes at the recorded boundary. All 1,084 distinct bodies had the following layout.

| Zero-based byte offset | Length | Observed contents |
|---:|---:|---|
| 0 | 4 | ASCII `FFS3` |
| 4 | 4 | Little-endian integer 690 |
| 8 | 690 | Identical notice text in all samples |
| 698 | 4 | Hex `51 AC E4 73` in all samples |
| 702 onward | Variable | The bytes begin to vary here. Their layout and meaning remain unknown. |

The identical first 698 bytes have SHA-256 `e556268498132bd0f99c54eead738c85a5f6f6fc6900d615363719d67fa242e4`. Counting from offset 698, the bodies range from 1,429 to 4,427,796 bytes and total 108,563,490 bytes. Offset 698 is the end of the notice wrapper. **It is not an established ciphertext boundary.** The common marker at that offset is evidence of additional structure.

Python's ZIP check recognized **0 of 1,084** bodies after the 698-byte prefix was removed. At that offset the shared four bytes also exclude a leading gzip, 7z, XZ, Zstandard, or UnityFS signature. These checks address the saved representation. They cannot exclude compressed, archived, serialized, or raw assets inside a later decoding layer.

Among 17 separately saved binary, DAT, or map-JSON bodies examined from the same run, 12 start with `03 02 51 AC E4 73`. Examples include the named maps, the overlay `smoy42h.bin`, and the item-pack response `9d4051dc4c53f1658b4b.dat`. The remaining five, including the UI-art body `ovmgbfr.bin` and the store body `pyejhtf.bin`, start with `02 03` and differ in the following bytes. The startup binary begins with `02 01`. These observations support grouping files for analysis. They do not prove that all group members share one decoder or identify an item by filename.

## Launch and runtime observations

The player-facing play page selects the Reborn server. The captured client HTML loads `ntg47r.js` as a module. The bootstrap prepares styles and starts the wrapped application. Runtime traces show a main WebAssembly module and a worker with another WebAssembly module. Resource reports subsequently list paths under `uiart`, `store`, `overlays`, `instances`, and `maps`. Page resource timing records requests and timing. It does not expose the response plaintext or the renderer's asset associations.

| Time | Recorder evidence | Interpretation |
|---|---|---|
| 22:41:44.130 | Main-tab module `wasm://wasm/046cdd4a` observed | The main WebAssembly module was already present before the decoded-buffer recorder was armed. |
| 22:41:50.113 | Decoded-buffer capture armed | Earlier handoffs may have been missed. |
| 22:42:16.429 | Response buffer observed | The observation alone did not classify its contents. |
| 22:42:35.073 | Worker script `/Game/Reborn/engine/ukl0e/v4rq9hz.js` observed | Identifies a worker active during game loading. |
| 22:42:35.426 | Worker module `wasm://wasm/000c1756` and a `BundleWorker` reply observed | The add-on recognized a reply with an integer ID and a populated `inner` field. It recorded that event before verifying whether the field was bytes. The matching timestamps do not establish causality. |
| 22:42:49.613 | Batch 10 recorded a resolved WebCrypto decrypt in the game tab | The batch contained one trace event and zero asset files. It recorded no input identifier, algorithm, output, or caller that would associate the operation with FFS3. |

The recorder at that time logged the first observation per API. A single WebCrypto event cannot be used to count all decryptions. The worker JS and decoded WebAssembly bodies were not available for independent analysis in the inspected captures. A separate character-viewer capture contained a worker/cache handoff, but it was a different application and cannot establish the playable client's implementation.

## Asset recovery and capture coverage

The fresh-login inventory contained **1,121 distinct bodies**: 1,084 FFS3, 13 recognizable images and 24 unclassified items. The images included cursors, loading or background artwork, and a favicon. An earlier scan of the other 37 bodies found no recognizable geometry using the tested GLB, glTF JSON, FBX, OBJ, COLLADA, PLY, text STL and Draco signatures. Custom binary layouts and raw graphics buffers can lack these markers.

Across the wider saved capture collection, the recovery package contains 9 icons, 14 other images, 6 fonts, and one reference screenshot. Those are independently saved resources. None verifies the contents of an FFS3 payload. No captured association ties a payload hash to the Lightning Gauntlets, their material, or any world or enemy mesh.

Loader report 6 lists the same 16 resource paths as report 5 and records `startupSourceAvailable: false`. Its zero source matches mean there was no exported startup source to search. The later capture from 23:33:58.855 to 23:34:50.623 reports `gamePageObserved: true`, zero asset downloads, and zero recorded errors. That watcher observed eligible page images and explicitly published developer outputs. Its empty result says nothing definitive about decoding inside a worker, WebAssembly memory, or the renderer.

## The earlier Edge recorder and the downloaded bundles

The original **FFReborn Asset Capture** add-on produced the numbered `capture-…tar.gz` downloads. Its network and cache features saved the bytes Edge returned for a resource. This accounts for the large collection of intact FFS3 wrappers. The separate **Private Build Source Export** add-on later produced loader reports and per-session `capture-report.json` files. The last report's empty file list describes a separate, 52-second run of that exporter. It does not invalidate the earlier downloads.

### How the recorder acquired and archived bytes

| Capture path | What the recorder did | How to interpret the evidence |
|---|---|---|
| Network response | Attached the Edge debugger to the selected game tab and requested eligible response bodies through `Network.getResponseBody`. Recorded an unavailable-body event when a read failed. | A request event can survive even if the response body was unavailable. A file in the manifest is stronger evidence than a request URL alone. |
| Game Cache Storage | The **Save network cache** action enumerated cache entries for the game and requested their stored responses through `CacheStorage.requestCachedResponse`. For recognized binary signatures it could save a body under a generic name. | In the two sessions compared below, every manifest row classified as FFS3 says `Cache Storage`. A cached file may predate the current login or scene. Its presence cannot establish which asset was equipped. |
| Decoded-buffer observation, introduced in v2.6 | A separately armed recorder inspected selected runtime handoffs. Recognition rules determined whether bytes were saved as a Unity asset. Later releases added diagnostic events and more handoff types. | An observed buffer or worker reply can yield a trace event and no exported file. Recognition was selective. A zero bundle count leaves other decoded representations unresolved. |

In v2.5, the recorder computed SHA-256 over each saved body. Within one recording it deduplicated by **source label plus digest**. For cross-session analysis this report uses the full-body digest alone. The recorder queued batches at 16 MiB and scheduled a flush every 15 seconds. Files were written under `FFReborn/capture-<session>-<batch>.tar.gz`. A batch can contain just a manifest and trace. Batch count alone gives no asset count.

Open `manifest.json` first. Each file row gives the archive member path, source label, collection path, byte count and SHA-256, with MIME type, HTTP status, or parsed header fields when available. The actual bytes are under `files/`. The optional `trace.json` records events. For handshake and worker activity these timestamps are observation times. The 698-byte boundary reported by the FFS3 header parser is the end of the outer notice, as verified above.

### What two successive sessions actually saved

| Session start on 8 December, UTC | Batches containing the evidence reviewed | Distinct FFS3 bodies | Recorded acquisition path |
|---|---|---:|---|
| 22:39:26.129 | Batches 1–10 | 1,043 | Cache Storage for all 1,043 |
| 22:41:41.917, fresh login | Batches 1–9 contain the file inventory. Batches 10–12 contain trace events only. | 1,084 | Cache Storage for all 1,084 |

**All 1,043 earlier digests recur in the fresh-login capture. Only 41 FFS3 bodies were new to the second set.** The overlap establishes byte-for-byte reuse of the saved representations across these two recordings. It cannot distinguish a persistent cache entry from a newly fetched identical response. In particular, the recordings do not establish that the server re-encrypts every stored body with a new key at each login.

One independently checked example is `files/0001-asset.ffs3` in fresh-login batch 2. The member is 39,051 bytes, begins with `FFS3`, and its full SHA-256 matches the manifest. The recorder labeled it `Game cache: opaque asset` and recorded 38,353 bytes after the 698-byte header. The generic filename is recorder-assigned. It supplies no original bundle name, item ID, or plaintext identity.

### Which versions added which evidence

The following milestones were checked against packaged add-on source. They describe available capabilities. The presence of a feature in a later ZIP does not prove that it was installed or armed for an earlier recording.

| Packaged versions | Evidence the version can produce |
|---|---|
| v2.1 | Network response bodies, Cache Storage reads and batched downloads. |
| v2.2–v2.3 | Timeline and diagnostic trace output alongside the body archive. |
| v2.4 | Parsed FFS3 header metadata in the manifest. |
| v2.5 | Manual in-world screenshot support in addition to network and cache recording. |
| v2.6–v2.7 | Selective capture of recognized Unity bytes from runtime results. v2.7 also reports observed APIs, even when a result fails recognition. |
| v2.8 | Worker replies and the named IndexedDB bundle store added as observation points. |
| v2.9–v3.0 | Script and WebAssembly load tracing, followed by preservation of recognized bundle names when available from the worker or cache. |
| v3.1–v3.2 | Worker-reply type diagnostics and separate counts for size-checked UnityFS versus other Unity representations. v3.2 added per-call decrypt outcome telemetry. It did not retroactively add fields to batch 10. |

The recorder packages and the archives answer different questions. The packages establish what the recorder *could* observe. The manifest and trace from a particular run establish what it *did* observe. Across the batches reviewed, verified FFS3 file downloads, a worker reply, and a successful WebCrypto operation are all real observations. No recorded identifier links those three into a confirmed gameplay decryption.

## Evidence inventory and verification criteria

| Source | What it supports |
|---|---|
| `ffreborn-live-game-client-bulk.zip` | Stock launch HTML, readable bootstrap and wrapped startup payload. Bootstrap control flow and cipher identification were taken from this archive. |
| `ffreborn-live-game-client-capture.zip` | Independent archive copy of the same wrapped startup payload. Matching hashes establish identical bytes across the two saved copies. |
| `capture-2026-12-08T22-41-41-917Z-1.tar.gz` through batch 12 | Fresh-login bytes and runtime observations. Batches 10–12 contain trace events only. |
| `ffreborn-loader-report (6).json` and the 23:33:58 session's `capture-report.json` | Later resource visibility and the scope of the empty export. |
| `ffreborn-recovered-assets.zip` | Inventory and verified copies of the separately recovered assets. |

| Stock archive member | Bytes | SHA-256 |
|---|---:|---|
| `Game/Reborn/client/index.html` | 7,093 | `da7160cb620829719672ad0b4c9cbb7a9622e911bbf6939f9fc00df11b064dc1` |
| `Game/Reborn/Client/ntg47r.js` | 9,019 | `5febe02ed6613eed5746e06837f7e0956502deac4f1148229575ebc2ffea80a4` |
| `Game/Reborn/client/zqv4mt8.bin` | 7,765,061 | `fc982c9f5d1e37628be0ec1611505288bbd5c3d6f93871f7bdcd1231c070242c` |

The shortest decisive test for FFS3 is one developer-produced input/output pair from the actual gameplay asset loader: the original FFS3 file hash, its logical asset ID, the decoder/build identifier, and the successfully decoded output with its hash. For a model, independent verification means opening that output with its geometry and material intact. Until there is such a pair, the startup cipher is identified, the FFS3 envelope is measured, and the FFS3 decryption path remains unverified.
