# December reconstruction v1.1.0

The Windows release runs entirely on localhost. Extract **FusionFall-Reborn-December-v1.1.0-win64.zip**, open **FusionFall Reborn.exe**, and choose **Play**. The archive includes all 4,689 recovered package bodies and the full 6,577-entry catalogue. The client loads 270 complete December containers on demand, with local September fallbacks for the remaining 122.

## What the ten references show

| Reference | In the localhost game | Placeholder or remaining uncertainty |
| --- | --- | --- |
| 1. Character and three Nanos | Frankie is World Nano 42, level 6, Blastons. Both recovered portrait variants and all three original power choices are wired to the server. | A flat portrait stands in for the missing rig. The four captured Frankie effects remain available for future animation bindings. The original acquisition mission is unknown. |
| 2. DexLabs Leaderboard | The trophy opens Level, Gear Score and Online Time, with pagination, an equipped 3D character and Inspect Player. | Scores and time come from the local shard. The original gear-score formula is unknown. |
| 3. Equipment, Nanos and Cards | Three bag tabs, equipped slots, character rotation, vehicle control, recovered item art and the DexLabs button. Two rows of five locked slots show the expansion layout. | The locked slots are display placeholders. No historical unlock price or entitlement rule survives. |
| 4. Nergal Tendrils | The level-5 tradable Ultra Rare backpack has the captured name and item text (type 6, ID 21). | Its exact undulation and material appearance are unverified. The existing backpack presentation is retained. |
| 5–6. Gauntlet combat | Blue and red placeholder weapons display the original glove inventory art. They equip and use the existing Bubblegum Gauntlets mesh, stats and combat path. December critical-hit spin uses the captured timing values. | The names, IDs 733/734 and combat assignments are local placeholders. The exact worn meshes, stance, attack clip, projectile and effect timing in the GIF remain unidentified. |
| 7. Monster Card album | Recovered portraits, location backdrops, card stats, collection progress, and a fourth Achievements tab on inspect. | The offline album retains the broader September collection. The screenshot’s 44-card season roster and its separate found count are unverified. |
| 8. Tread Head | Card 15, Candy Cove, 1,000 kills and bonuses of +6 point damage, +3 group damage, +6 defense and +24 health. All 36 recovered December definitions are in both game and server tables. | Surviving December rows take precedence where available. |
| 9. World titles and electric gauntlets | Earned local titles display above the player and survive relog. Both glove art variants are available. | The original Sugar Zombie and Community Manager entitlement rules and animated gauntlet lightning are unknown. No staff privileges are granted by a title. |
| 10. Achievements | Medal Book uses 247 original sprites, points, tier counters and All/Earned/Locked filters. The pictured first three category counts are 16, 12 and 22. | Award thresholds, point values and title bindings are reconstructed. The offline rotation uses seven hourly challenges. |

Winter terrain, frosted roofs, glacier ice and the captured mouse-lock control are included. Outdoor snowfall and footprints are reconstructed. The four winter footstep labels still lack a verified sound mapping.

## Using and replacing the placeholders

On a localhost save with GM commands enabled, use `/nano 42` for Frankie and `/item 0 733` or `/item 0 734` for the gauntlets. The normal Nano Station supports tuning, equipment and summoning. Frankie’s captured tunes are **NOT IN MY HOUSE!** (17, area snare), **COMING THROUGH!** (36, rocket), and **CLEAN SWEEP** (14, antidote). First selection is free. Each retune uses the normal shard rules and the recorded five units of item 10, 25 or 20 respectively.

Replace `game/overlays/nanomodels/nano_42.json` with the verified rig, materials and animation data in the existing Nano overlay format. Preserve Nano 42 and tunes 1004–1006 so saved ownership and selected powers carry forward. The native mesh and texture key is `nano_frankie`. The source record is Build 6’s `ffr-data-00257-targeted-nano-resource.bin`, SHA-256 `a93190a2f717f7389e901e4a70636da6d59be9f5d5b92e96246b3f05e9ceebfc`.

The [clean September repository](https://github.com/fusionfallreborn/fusionfall-reborn-september) preserves the original history and Windows release. The [recovery archives](https://github.com/fusionfallreborn/fusionfall-reborn/releases/tag/v1.1.0-december.2) contain additional client files, model exports and table comparisons. The [catalogue](december/catalogue.json) identifies every missing package individually.
