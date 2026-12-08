# Protocol Summary & Wire Additions

The server compiles with `PROTOCOL_VERSION=1013` and `-DREBORN=1`, matching the exact native/WebGL2 wire contract of the September 2026 FusionFall Reborn browser client (`zqv4mt8.js`, build `2026-09-01-px1`).

## Transport & Framing

1. The browser opens two binary WebSocket connections to the gateway:
   - Login: `ws://<host>:<port>/login` (or `wss://<host>/ws/login` behind Nginx/Apache) -> TCP `127.0.0.1:23800`
   - Shard: `ws://<host>:<port>/shard` (or `wss://<host>/ws/shard` behind Nginx/Apache) -> TCP `127.0.0.1:23801`
2. If `--emit-proxy-v1` is set on the gateway and `gatewayproxy=true` is set in `server/config.ini`, the gateway prepends one HAProxy `PROXY TCP4 <src_ip> <dst_ip> <src_port> <dst_port>\r\n` header per TCP socket so the game server applies per-IP limits and shard IP binding to the real client address instead of `127.0.0.1`.
3. Every TCP packet uses standard OpenFusion framing (4-byte size + encrypted body with 4-byte packet type ID). Default packet encryption uses the client-embedded `splitmix64` handshake; **always wrap WebSocket traffic in TLS (`wss://`) in production** (see `SECURITY.md`).

## Kept Base Reborn Wire Packets

All standard September 2026 Reborn packets remain intact, including:
- Account login, auto-registration, cookie login, character creation/deletion/selection, shard handoff
- Player/NPC/Mob/Egg/Shiny/Transportation appearance & chunk updates
- Movement, jumping, swimming, ziplines, vehicles, SCAMPER, Monkey Skyway, buses
- Combat (hitscan, rockets, grenades, duels, buffs, healing areas, dash, stun escape)
- Missions, escorts, private lair instances, Nano acquisition/tuning/powers, racing
- Inventory, bank, vendor buy/sell/buyback/barter, Croc Pot item combination, enchanting, dismantling
- Mail, trading, personal player stalls, attendance calendar, crate preview (`P_FE2CL_REP_ITEM_CHEST_CONTENT`)
- Monster Cards (`MonsterCardInfo`, `MonsterCardUnlockRequest`, `MonsterCardKill`, inspect)
- Item Collections, Costume Dye (`P_FE2CL_REP_ITEM_DYE_INFO`, `P_FE2CL_PC_DYE_STATE`, `P_FE2CL_PC_TRADE_ITEM_DYE`)
- Buddies, groups (up to 6 players), chat, DND/hide-equip/inspect-privacy/buddy-warp flags

## Backported Base-Game Packet Additions / Fixes

| Packet | ID | Direction | Purpose |
|---|---|---|---|
| `P_CL2LS_REQ_CHAR_SLOT_MOVE` | `0x120000B0` | Client -> Login | Request moving a character to slot `1..4` (swap or move to empty slot). Packed 12 bytes: `{int64 iPC_UID; int32 iToSlot}`. |
| `P_LS2CL_REP_CHAR_SLOT_MOVE` | `0x210000B0` | Login -> Client | Atomic slot-move result. Packed 28 bytes: `{int32 iErrorCode, iFromSlot, iToSlot; int64 iPC_UID, iOtherPC_UID}`. |
| `P_CL2FE_REQ_SKIP_FUTURE` | `0x130002B1` | Client -> Shard | Request skipping the Future zone (`~` prompt in Tutorial or Future when `allowskipfuture=true`). Packed 4 bytes: `{int32 iFlags}`. |
| `P_FE2CL_REP_SKIP_FUTURE` | `0x310002B1` | Shard -> Client | Atomic Skip-Future result. Packed 12 bytes: `{int32 iResult, iLevel, iNanoMask}`. `iResult=0` succeeds and is followed by `P_FE2CL_REP_PC_NANO_CREATE_SUCC` for each newly granted Nano `1..4`. |
| `P_FE2CL_PC_DYE_STATE` | `822083917` | Shard -> Client | Now also sent via `RebornFeatures::sendDyeLook` when players enter view (`PC_NEW` and `PC_AROUND`), not only on login/change. |
| `P_FE2CL_REP_NANO_BOOK_SUBSET` | stock | Shard -> Client | Under `-DREBORN=1`, sent on `LOADING_COMPLETE` for persisted Nanos beyond inline index `41` (`42..NANO_COUNT-1`). |
| `P_FE2CL_REP_REQUEST_MAKE_BUDDY_SUCC` | `0x7fffffff` (removed) | Shard -> Client | Placeholder unregistered ID dropped from `Buddies.cpp`; only `P_FE2CL_REP_REQUEST_MAKE_BUDDY_SUCC_TO_ACCEPTER` is sent. |
| `P_FE2CL_REP_NANO_SKILL_USE_SUCC` | stock | Shard -> Client | Sent for `SkillType::RETROROCKET_SELF` (type 29) powers when `results` is empty, matching `DASH`. |

## Removed Non-Base Custom Packets

The following custom extension packets are **not** present in this clean server:
- Custom spacecraft flight / pilot control packets
- Custom retractable energy blade packets
- Optional external UDP voice relay advertisement packet
- Private live content / plugin extension packets
- Guild packets, Retro service packets, custom crossover/minigame packets
