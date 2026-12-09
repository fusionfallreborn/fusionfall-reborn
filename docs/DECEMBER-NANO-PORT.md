# December port, feature 1: Lee Kanker and special Nanos

For Frankie’s current implementation see [December restoration](DECEMBER-RESTORATION.md). This page documents the original Lee port.

This change completes Lee Kanker's integration in the September-derived client
and adds recovered December presentation assets. It keeps the existing
JavaScript engine, local server, save format, and deterministic client rebuild.

Lee was already represented by Nano ID 41 in the repository's tables and had a
complete model in `FFRShared.resourceFile`. The incomplete integration hid owned
special Nanos from the book, left Lee's client power mapping at `[0, 0, 0]`, and
did not connect its authored animations to the recovered December effects.
Awarding a high-numbered Nano also incorrectly used its ID as the player's
level. The feature addresses these problems together so an owned Lee Nano has
a consistent presentation, usable powers, and reliable saved state.

## Player behavior

- Owned special Nanos appear in a **SPECIAL NANOS** section of the Nano Book and
  are available to the ordinary equipment and tuning interfaces. These Nanos
  retain their existing nonprogression data; their numeric IDs are not levels.
- Lee uses the recovered December normal and locked portraits.
- Lee's first power selection uses the normal free-choice interface. The three
  choices resolve to the server's existing authoritative abilities:

  | Choice | Tune ID | Skill ID | Existing gameplay |
  | --- | ---: | ---: | --- |
  | SMASH & CRASH! | 1001 | 19 | Point damage |
  | DEADLY KISS | 1002 | 51 | Damage a target and heal the caster |
  | GREEDY MOVE | 1003 | 3 | Passive Fusion Matter reward bonus |

- Lee's card displays the selected Lee power even though those abilities share
  their low-numbered skill IDs with other Nanos. Resolving a choice uses that
  Nano's own tune list.
- Retuning charges the normal level-based Fusion Matter cost. Lee's existing
  choices require no material items, which the interface now displays correctly.
- The existing Lee model uses its authored smash, kiss, and spellcasting clips
  with the four recovered December effect definitions. The model continues to
  follow, summon, withdraw, and use the normal stamina system.
- Deadly Kiss reports healing to the caster in the skill-result packet. The
  previous result incorrectly named the damaged target as the heal recipient.
- Granting a special Nano preserves the player's level and Fusion Matter.
  Repeating a grant preserves its selected power, stamina, and equipment.
- A failed save during a grant or retune leaves both the live player and stored
  player unchanged. Success is published to the client after the transaction.

## Access in the current local build

Lee's existing acquisition is an administrator grant. On a local test save,
enable the launcher's documented GM/admin option or put the local test account
in the server's `adminaccounts` allowlist. Use the existing `/nano 41` command,
choose one power in the normal free-choice screen, then equip and summon Lee.
The server checks the account's existing GM permission.

The captures examined for this feature do not establish a complete December
Lee or Frankie mission chain. Adding a quest, shop, or free grant to ordinary
accounts requires its own content decision and is outside this feature.

## Provenance and fidelity

The source is the supplied December 9 capture
`FFReborn-2026-12-09T07-56-13-573Z-76c3d44b(1).zip`. Exact member names, offsets,
dimensions, and SHA-256 hashes are recorded in
[`game/overlays/custom/nano-expansion/provenance.json`](../game/overlays/custom/nano-expansion/provenance.json).

The 34 recovered PNG files contain 17 normal/locked portrait pairs. This feature
connects Lee's pair to the client. The retained source inventory also includes
the other recovered pairs, including the candidate Nano 42 portrait. An image
in that inventory does not create a playable Nano or unlock an entry.

The four Lee effect definitions, IDs **14101–14104**, are copied from the
decoded December effect document:

| Effect | Definition |
| ---: | --- |
| 14101 | Lee Kanker kiss |
| 14102 | Lee Kanker smash |
| 14103 | Lee Kanker greedy grab |
| 14104 | Lee Kanker greedy grab, got it |

The retained September model is complete: its inspected local dependency graph
contains 176 objects, including 3 meshes, 3 skinned renderers, 3 materials,
30 animation clips, and 2 textures. It has no unresolved local references.

The December capture references optional replacement Nano-model JSON and a
replacement Lee texture that have not been recovered. This port uses the
complete existing model and texture pair. The association between its clips
and the recovered effect definitions, including event timing and attachment
bones, is an authored compatibility adapter in
[`special-nanos.js`](../game/runtime/special-nanos.js). It is not claimed as an
exact reconstruction of December's uncaptured animation events.

Frankie is not enabled by this change. Its portrait/effect references are
evidence of content to pursue, but a complete model, authoritative ability
rows, and acquisition data are still required for a faithful playable port.
Client support for Nano IDs 42 and above also remains incomplete, as described
below.

## Implementation

### Client

`game/runtime/special-nanos.js` contains the readable compatibility layer:
ownership-aware special-Nano visibility, tune resolution, captions, Lee icon
selection, clip aliases, and effect attachment. The existing game interfaces
and Nano renderer call these helpers.

`game/client/fwyh8m/nano-xdt.json` supplies Lee's correct `tuneSkills` mapping.
The reproducible patch group `66-special-nanos-lee` connects the helpers and
corrects no-material retuning and custom-effect loading. The original 649
patch operations are retained; the generated client remains reproducible
from the pristine September capture. The manifest records its current count
and output hash.

The current client initializes its Nano bank from the 42 inline entries in
the login packet, covering IDs 0 through 41. It has no handler for the server's
existing `P_FE2CL_REP_NANO_BOOK_SUBSET` packet (`0x31000134`), and its live grant
handler rejects IDs outside the current bank length. Lee 41 fits this range.
Before enabling Nano 42 or later IDs, add subset decoding, bank resizing and
merging, and tests for both a live grant and reconnect. Server capacity alone
does not establish client support for those IDs.

### Server

`TableData.cpp` uses each row's `m_iNanoNumber` as its identity. Duplicate and
out-of-range IDs are rejected. Progression level is read from the level-Nano
row instead of inferred from its position or numeric ID.

`Nanos.cpp` prepares grants and tunes on a staged player and persists the full
transaction before updating live state. Retuning validates ownership, the
selected Nano's tune list, costs, material quantities, duplicate slots, locked
items, expired items, and trade state. Existing progression costs and
historical Nano-mission repairs remain covered by the audit.

`Abilities.cpp` corrects the serialized heal recipient for leech. No new
packet IDs or save-schema migration are required.

## Verification

### Recorded status

![Lee Kanker and all three power choices in Sector V](screenshots/lee-kanker-powers.jpg)

The compiled server audit passed **152 grant/tune checks**, including all
**36 progression Nanos**, special grants, real SQLite close/reopen persistence,
and forced transaction rollbacks. Its separate login reconciliation audit
passed all **35 progression tiers**, including historical mission recovery.
The serialized Deadly Kiss heal-recipient check also passed. Reversing the
Nano table row order still passes; duplicate, negative, and out-of-range Nano
IDs are rejected during table loading.

All **6 focused client tests** passed. Their data cross-check reads the actual
server XDT and verifies all **41 defined Nano IDs** and **120 defined power
choices**, including their skill and animation-slot mappings. Ben's three
zero-valued power placeholders remain undefined.

The Windows server and Chromium WebGL2 client rendered Lee in Sector V on a
disposable save. The first-power camera keeps the model beside the choices.
The celebration returns to idle, and the Nano Book shows Lee's December portrait.

### Commands and browser workflow

Run the normal repository checks:

```bash
python3 -B tools/verify-integrity.py
python3 -B tools/security-scan.py
python3 -B tools/rebuild-client-bundle.py --verify
node --test tools/test-special-nanos.mjs
make -C server -j2 CC=gcc CXX=g++ PROTOCOL_VERSION=1013
(cd server && ./bin/fusion --audit-nano-login)
```

The C++ audit uses its own temporary SQLite database. It checks progression
tiers, special grants, all three Lee tune mappings, duplicate grants, real
close/reopen persistence, failed transactions, rejected requests, material
handling, and the serialized Deadly Kiss result. It does not touch a player's
normal save. The client tests cover the mappings and adapter behavior; they
are complemented by the browser workflow rather than being treated as proof
of rendered output.

For actual client screenshots and client/server integration:

```bash
python3 -m pip install playwright==1.62.0 bcrypt==4.3.0
python3 -m playwright install chromium
python3 -B tools/nano-visual-test.py --output test-results/nano
```

The browser test starts the real server, HTTP server and WebSocket bridge on
loopback. It creates an isolated save with a disposable local account and uses
the real client and packet paths. It checks the grant, free tune, equipment,
summon, paid retunes, and duplicate grant, and records the actual client
screens. For animation screenshots, it directly plays the real Nano model's
skill clips and checks the resulting effect instances. Those frames do not
test a networked attack on a live enemy; the serialized leech result is checked
separately by the server audit. Its save and randomly generated test password
are not artifacts.

The **Nano gameplay and visual checks** workflow is configured to run this
sequence on a runner with Chromium/SwiftShader and publish screenshots, logs,
and a JSON result. Consult the result for the tested commit before treating visual
validation as complete. A successful static test or server audit alone is
not a visual pass.
