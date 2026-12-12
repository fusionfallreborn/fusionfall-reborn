import {decemberArt,readDecemberArt} from './december-art.js';

// Exact 14-category December Medal Book partition (247 medals = 70 Bronze + 70 Silver + 70 Gold + 37 Special)
// Matched icon-for-icon and slot-for-slot against the official December Medal Book screenshots!
const CATEGORIES = [
  { name: 'COMBAT',                ids: [10,21,22,23,31,32,33,41,42,43,50,61,62,63,71,72,73,561,562,563] },
  { name: 'EXPLORATION',           ids: [81,82,83,91,92,93,101,102,103,111,112,113,121,122,123] },
  { name: 'STORY',                 ids: [130,140,190,530,541,542,543,551,552,553] },
  { name: 'MISSIONS',              ids: [151,152,153,161,162,163,171,172,173,181,182,183] },
  { name: 'NANOS & LEVELS',        ids: [200,211,212,213,221,222,223,231,232,233,241,242,243,251,252,253] },
  { name: 'GEAR',                  ids: [571,572,573,581,582,583,591,592,593,601,602,603] },
  { name: 'COLLECTION & CRAFTING', ids: [321,322,323,331,332,333,341,342,343,351,352,353,361,362,363,371,372,373,380,391,392,393] },
  { name: 'RACING',                ids: [260,271,272,273,281,282,283,291,292,293,301,302,303,310,981,982,983,991,992,993,1001,1002,1003,1010] },
  { name: 'VEHICLES',              ids: [610,621,622,623,631,632,633,1021,1022,1023,1061,1062,1063,1081,1082,1083,1071,1072,1073,1031,1032,1033,1041,1042,1043] },
  { name: 'ECONOMY',               ids: [441,442,443,451,452,453,641,642,643,651,652,653,661,662,663] },
  { name: 'SOCIAL',                ids: [401,402,403,411,412,413,421,422,423,431,432,433] },
  { name: 'EVENTS & TIME',         ids: [461,462,463,471,472,473,481,482,483,490,501,502,503,511,512,513,521,522,523] },
  { name: 'WEAPON MASTERY',        ids: [901,902,903,911,912,913,921,922,923,931,932,933,941,942,943,951,952,953,961,962,963] },
  { name: 'HIDDEN',                ids: [670,680,690,700,710,720,730,740,750,760,770,780,790,800,810,820,830,840,850,860,870,880,890,1050] },
];

const HIDDEN_IDS = new Set(CATEGORIES[13].ids);
const CAT_BY_ID = new Map();
for (let ci = 0; ci < CATEGORIES.length; ci++) {
  for (const id of CATEGORIES[ci].ids) CAT_BY_ID.set(id, ci);
}

const tiers = ['Special', 'Bronze', 'Silver', 'Gold'];
const tierKeys = ['cyan', 'bronze', 'silver', 'gold'];
// Matches MY TITLES rarity colors + overhead 3D nameplates
const tierColors = {
  0: { css: '#72ebff', hex: 0x72ebff, shimmer: true,  rank: 3 },
  1: { css: '#4daeff', hex: 0x4daeff, shimmer: false, rank: 1 },
  2: { css: '#6ee7ff', hex: 0x6ee7ff, shimmer: false, rank: 2 },
  3: { css: '#ffaa33', hex: 0xffaa33, shimmer: true,  rank: 4 },
};
// Exact December point values: Special 25, Bronze 10, Silver 25, Gold 50
const points = [25, 10, 25, 50];
const sprites = new Map();
const stampUrls = new Map();
const hoverStampUrls = new Map();
const mkfxUrls = new Map();

// All 28 December MKFX celebration & unlock toast stamp sprites wired via december-art.js
const MKFX_SPRITE_LIST = [
  'stamph_bronze', 'stamph_silver', 'stamph_gold', 'stamph_cyan',
  'fx_glow', 'fx_line', 'fx_shard', 'fx_crack',
  'fx_ring', 'fx_ring_bronze', 'fx_ring_silver', 'fx_ring_gold', 'fx_ring_cyan',
  'fx_star', 'fx_star_bronze', 'fx_star_silver', 'fx_star_gold', 'fx_star_cyan',
  'fx_spark', 'fx_spark_bronze', 'fx_spark_silver', 'fx_spark_gold', 'fx_spark_cyan',
  'fx_puff', 'fx_puff_bronze', 'fx_puff_silver', 'fx_puff_gold', 'fx_puff_cyan',
];

// Complete 1:1 247-medal metadata table (title + goal) matched with server/tdata/december-medals.json
const MEDAL_META = {
  10: ['Defender', 'Defeat your first Fusion monster.'],
  21: ['Monster Hunter', 'Defeat 25 Fusion monsters.'],
  22: ['Spawn Slayer', 'Defeat 150 Fusion monsters.'],
  23: ['Fusion Vanquisher', 'Defeat 500 Fusion monsters.'],
  31: ['Pack Breaker I', 'Defeat 10 Fusion monsters while in a group.'],
  32: ['Pack Breaker II', 'Defeat 50 Fusion monsters while in a group.'],
  33: ['Pack Breaker III', 'Defeat 200 Fusion monsters while in a group.'],
  41: ['Critical Striker I', 'Land 25 critical hits in combat.'],
  42: ['Critical Striker II', 'Land 150 critical hits in combat.'],
  43: ['Critical Striker III', 'Land 500 critical hits in combat.'],
  50: ['Boss Breaker', 'Defeat a Fusion Boss.'],
  61: ['Lair Scout', 'Enter your first Fusion Lair.'],
  62: ['Lair Raider', 'Enter 5 Fusion Lairs.'],
  63: ['Lair Conqueror', 'Enter 20 Fusion Lairs.'],
  71: ['Duelist I', 'Win a duel or defeat a Lair Boss.'],
  72: ['Duelist II', 'Win 10 duels or Lair Boss encounters.'],
  73: ['Duelist III', 'Win 50 duels or Lair Boss encounters.'],
  561: ['Fusion Blaster I', 'Defeat 50 Fusion monsters across all zones.'],
  562: ['Fusion Blaster II', 'Defeat 300 Fusion monsters across all zones.'],
  563: ['Fusion Blaster III', 'Defeat 1,000 Fusion monsters across all zones.'],
  81: ['World Compass I', 'Discover 10 map sectors across the world.'],
  82: ['World Compass II', 'Discover 35 map sectors across the world.'],
  83: ['World Compass III', 'Discover 75 map sectors across the world.'],
  91: ['Zone Pathfinder', 'Unlock 3 Monkey Skyway or Warp locations.'],
  92: ['Region Mapper', 'Unlock 12 Monkey Skyway or Warp locations.'],
  93: ['World Cartographer', 'Unlock 25 Monkey Skyway or Warp locations.'],
  101: ['Foot Traveler I', 'Travel 5 km on foot across the world.'],
  102: ['Foot Traveler II', 'Travel 25 km on foot across the world.'],
  103: ['Foot Traveler III', 'Travel 100 km on foot across the world.'],
  111: ['Rift Explorer I', 'Visit 3 Infected Zones or Fusion Lairs.'],
  112: ['Rift Explorer II', 'Visit 15 Infected Zones or Fusion Lairs.'],
  113: ['Rift Explorer III', 'Visit 40 Infected Zones or Fusion Lairs.'],
  121: ['Skyway Passenger', 'Take a SCAMPER or Monkey Skyway flight.'],
  122: ['SCAMPER Flyer', 'Take 10 SCAMPER or Monkey Skyway flights.'],
  123: ['Ace Aviator', 'Take 40 SCAMPER or Monkey Skyway flights.'],
  130: ['Fusion Witness', 'Complete your first Future timeline milestone.'],
  140: ['Time Traveler', 'Travel through the Time Machine to the Past.'],
  190: ['Double Shifter', 'Shift between the Future and Past timelines.'],
  530: ['Academy Graduate', 'Graduate from the Future and reach Level 4.'],
  541: ['Future Helper', 'Complete 5 Story or World missions.'],
  542: ['Past Helper', 'Complete 20 Story or World missions.'],
  543: ['Timeline Hero', 'Complete 60 Story or World missions.'],
  551: ['Suburbs Vanguard', 'Reach Level 8 in the war against Fuse.'],
  552: ['Downtown Striker', 'Reach Level 20 in the war against Fuse.'],
  553: ['Darklands Legend', 'Reach Level 36 in the war against Fuse.'],
  151: ['Task Starter', 'Complete 10 missions.'],
  152: ['Mission Veteran', 'Complete 50 missions.'],
  153: ['Mission Legend', 'Complete 150 missions.'],
  161: ['Chronicle Reader', 'Complete 25 missions in your Journal.'],
  162: ['Lore Seeker', 'Complete 75 missions in your Journal.'],
  163: ['Grand Chronicler', 'Complete 180 missions in your Journal.'],
  171: ['Guide Recruit', 'Complete 15 Guide or Character missions.'],
  172: ['Guide Agent', 'Complete 65 Guide or Character missions.'],
  173: ['Guide Champion', 'Complete 120 Guide or Character missions.'],
  181: ['Daily Runner', 'Complete 5 daily, attendance, or event objectives.'],
  182: ['Routine Specialist', 'Complete 25 daily, attendance, or event objectives.'],
  183: ['Daily Devotee', 'Complete 75 daily, attendance, or event objectives.'],
  200: ['Nano Scout', 'Acquire your very first Nano.'],
  211: ['Nano Specialist', 'Collect 5 Nanos on this character.'],
  212: ['Nano Commander', 'Collect 18 Nanos on this character.'],
  213: ['Nano Sovereign', 'Collect 36 Nanos on this character.'],
  221: ['Power Channeler', 'Use active Nano powers 20 times.'],
  222: ['Nano Tactician', 'Use active Nano powers 150 times.'],
  223: ['Power Virtuoso', 'Use active Nano powers 500 times.'],
  231: ['Nano Keeper', 'Collect 12 Nanos on this character.'],
  232: ['Nano Guardian', 'Collect 25 Nanos on this character.'],
  233: ['Nano Overlord', 'Collect 40 Nanos on this character.'],
  241: ['Rising Hero', 'Reach character level 10.'],
  242: ['Seasoned Hero', 'Reach character level 20.'],
  243: ['Max Level Hero', 'Reach character level 36.'],
  251: ['Fusion Apprentice', 'Reach character level 16.'],
  252: ['Fusion Master', 'Reach character level 28.'],
  253: ['Planet Savior', 'Reach character level 40.'],
  571: ['Armored Recruit', 'Reach equipped gear score 60.'],
  572: ['Armored Knight', 'Reach equipped gear score 140.'],
  573: ['Armored Juggernaut', 'Reach equipped gear score 230.'],
  581: ['Gear Enhancer', 'Equip 2 enchanted or upgraded gear pieces.'],
  582: ['Gear Forgemaster', 'Equip 4 enchanted or upgraded gear pieces.'],
  583: ['Apex Outfitter', 'Equip 7 enchanted or upgraded gear pieces.'],
  591: ['Rare Outfitter', 'Equip 2 Rare or Ultra Rare gear pieces.'],
  592: ['Ultra Collector', 'Equip 5 Rare or Ultra Rare gear pieces.'],
  593: ['Diamond Warrior', 'Equip 7 Rare or Ultra Rare gear pieces.'],
  601: ['Pack Rat', 'Carry 20 items across your bag and bank.'],
  602: ['Quartermaster', 'Carry 50 items across your bag and bank.'],
  603: ['Vault Keeper', 'Carry 90 items across your bag and bank.'],
  321: ['Catalog Starter', 'Register 25 items in your Item Collection.'],
  322: ['Catalog Curator', 'Register 100 items in your Item Collection.'],
  323: ['Master Archivist', 'Register 300 items in your Item Collection.'],
  331: ['Card Hunter', 'Unlock 3 Monster Cards.'],
  332: ['Card Specialist', 'Unlock 15 Monster Cards.'],
  333: ['Card Master', 'Unlock 40 Monster Cards.'],
  341: ['Wardrobe Starter', 'Collect 15 shirts in your Item Collection.'],
  342: ['Fashionista', 'Collect 45 shirts in your Item Collection.'],
  343: ['Style Icon', 'Collect 100 shirts in your Item Collection.'],
  351: ['Outfit Assembler', 'Collect 15 pants, shoes, or back items.'],
  352: ['Set Keeper', 'Collect 50 pants, shoes, or back items.'],
  353: ['Complete Outfitter', 'Collect 120 pants, shoes, or back items.'],
  361: ['Arsenal Starter', 'Collect 15 weapons in your Item Collection.'],
  362: ['Arms Collector', 'Collect 50 weapons in your Item Collection.'],
  363: ['Master Armory', 'Collect 120 weapons in your Item Collection.'],
  371: ['Mask Collector', 'Collect 15 hats or face items.'],
  372: ['Hat Enthusiast', 'Collect 45 hats or face items.'],
  373: ['Headgear Legend', 'Collect 100 hats or face items.'],
  380: ['Style Dyer', 'Dye an item using Costume Dye.'],
  391: ['Tinkerer', 'Enchant, combine, or dismantle 5 items.'],
  392: ['Master Crafter', 'Enchant, combine, or dismantle 25 items.'],
  393: ['Tech Artisan', 'Enchant, combine, or dismantle 100 items.'],
  260: ['Track Starter', 'Finish your first Infected Zone Race.'],
  271: ['IZ Runner', 'Finish 5 Infected Zone Races.'],
  272: ['Circuit Veteran', 'Finish 25 Infected Zone Races.'],
  273: ['Track Legend', 'Finish 100 Infected Zone Races.'],
  281: ['Pod Chaser', 'Collect 25 Infected Zone Race pods.'],
  282: ['Boost Blazer', 'Collect 150 Infected Zone Race pods.'],
  283: ['Inferno Sprinter', 'Collect 600 Infected Zone Race pods.'],
  291: ['Lap Grinder I', 'Finish 10 Infected Zone Races.'],
  292: ['Lap Grinder II', 'Finish 40 Infected Zone Races.'],
  293: ['Lap Grinder III', 'Finish 120 Infected Zone Races.'],
  301: ['Top Contender', 'Earn top rank in 3 Infected Zone Races.'],
  302: ['Gold Standard', 'Earn top rank in 15 Infected Zone Races.'],
  303: ['Unbeatable Racer', 'Earn top rank in 50 Infected Zone Races.'],
  310: ['Podium King', 'Earn top rank in an Infected Zone Race.'],
  981: ['Rising Star', 'Collect 50 Infected Zone Race pods.'],
  982: ['Track Star', 'Collect 250 Infected Zone Race pods.'],
  983: ['Superstar', 'Collect 1,000 Infected Zone Race pods.'],
  991: ['Checkpoint Ace I', 'Finish 3 Infected Zone Races.'],
  992: ['Checkpoint Ace II', 'Finish 20 Infected Zone Races.'],
  993: ['Checkpoint Ace III', 'Finish 75 Infected Zone Races.'],
  1001: ['Speedrunner I', 'Beat the speed target in an Infected Zone Race.'],
  1002: ['Speedrunner II', 'Beat the speed target in 10 Infected Zone Races.'],
  1003: ['Speedrunner III', 'Beat the speed target in 35 Infected Zone Races.'],
  1010: ['Grand Racer', 'Earn top rank in 25 Infected Zone Races.'],
  610: ['Hoverboarder', 'Own or ride a hoverboard or vehicle.'],
  621: ['World Cruiser I', 'Travel 5 km on vehicles across the world.'],
  622: ['World Cruiser II', 'Travel 30 km on vehicles across the world.'],
  623: ['World Cruiser III', 'Travel 120 km on vehicles across the world.'],
  631: ['Garage Starter', 'Own your first vehicle.'],
  632: ['Vehicle Collector', 'Own 5 different vehicles.'],
  633: ['Fleet Commander', 'Own 12 different vehicles.'],
  1021: ['Board Glider', 'Mount and ride vehicles 5 times.'],
  1022: ['Jet Cruiser', 'Mount and ride vehicles 30 times.'],
  1023: ['Hyper Surfer', 'Mount and ride vehicles 150 times.'],
  1061: ['Sky Pilot I', 'Travel 15 km on vehicles across the world.'],
  1062: ['Sky Pilot II', 'Travel 60 km on vehicles across the world.'],
  1063: ['Sky Pilot III', 'Travel 200 km on vehicles across the world.'],
  1081: ['Hovercar Driver I', 'Own 2 different vehicles in your garage or collection.'],
  1082: ['Hovercar Driver II', 'Own 6 different vehicles in your garage or collection.'],
  1083: ['Hovercar Driver III', 'Own 15 different vehicles in your garage or collection.'],
  1071: ['Drone Pilot I', 'Ride vehicles for 15 total minutes.'],
  1072: ['Drone Pilot II', 'Ride vehicles for 60 total minutes.'],
  1073: ['Drone Pilot III', 'Ride vehicles for 240 total minutes.'],
  1031: ['Highway Dasher I', 'Mount vehicles 10 times across zones.'],
  1032: ['Highway Dasher II', 'Mount vehicles 60 times across zones.'],
  1033: ['Highway Dasher III', 'Mount vehicles 250 times across zones.'],
  1041: ['Cloud Roamer I', 'Discover 15 map sectors while exploring.'],
  1042: ['Cloud Roamer II', 'Discover 45 map sectors while exploring.'],
  1043: ['Cloud Roamer III', 'Discover 90 map sectors while exploring.'],
  441: ['Fair Trader', 'Complete your first player-to-player trade.'],
  442: ['Deal Broker', 'Complete 10 player-to-player trades.'],
  443: ['Trade Baron', 'Complete 50 player-to-player trades.'],
  451: ['Shopkeeper', 'Complete a Player Store transaction.'],
  452: ['Market Vendor', 'Complete 10 Player Store transactions.'],
  453: ['Store Magnate', 'Complete 50 Player Store transactions.'],
  641: ['Taro Saver', 'Hold at least 10,000 Taros.'],
  642: ['Taro Wealthy', 'Hold at least 100,000 Taros.'],
  643: ['Taro Tycoon', 'Hold at least 1,000,000 Taros.'],
  651: ['Window Shopper', 'Buy 5 items from NPC vendors.'],
  652: ['Valued Customer', 'Buy 35 items from NPC vendors.'],
  653: ['Big Spender', 'Buy 150 items from NPC vendors.'],
  661: ['Matter Gatherer', 'Hold at least 5,000 Fusion Matter.'],
  662: ['Matter Reservoir', 'Hold at least 50,000 Fusion Matter.'],
  663: ['Fusion Powerhouse', 'Hold at least 250,000 Fusion Matter.'],
  401: ['Team Player', 'Have at least 1 buddy on your Buddy List.'],
  402: ['Squad Captain', 'Have 5 buddies on your Buddy List.'],
  403: ['Everyone\'s Buddy', 'Have 15 buddies on your Buddy List.'],
  411: ['Party Member', 'Join a group or guild.'],
  412: ['Guild Ally', 'Join 5 groups or guild sessions.'],
  413: ['Community Pillar', 'Join 20 groups or guild sessions.'],
  421: ['Chatterbox', 'Send 10 chat messages in the world.'],
  422: ['Social Butterfly', 'Send 100 chat messages in the world.'],
  423: ['Town Crier', 'Send 500 chat messages in the world.'],
  431: ['Pen Pal', 'Send your first in-game E-mail.'],
  432: ['Mail Carrier', 'Send 10 in-game E-mails.'],
  433: ['Postmaster', 'Send 40 in-game E-mails.'],
  461: ['Event Responder', 'Complete your first world or timed event.'],
  462: ['Event Veteran', 'Complete 10 world or timed events.'],
  463: ['Event Champion', 'Complete 40 world or timed events.'],
  471: ['Event Contender', 'Complete 5 world or timed events.'],
  472: ['Event Victor', 'Complete 25 world or timed events.'],
  473: ['Event Sovereign', 'Complete 75 world or timed events.'],
  481: ['Event Seeker', 'Complete 3 world or timed events.'],
  482: ['Event Luminary', 'Complete 15 world or timed events.'],
  483: ['Event Legend', 'Complete 50 world or timed events.'],
  490: ['Event Star', 'Complete 10 world or timed events.'],
  501: ['Gift Unwrapper', 'Open 3 crates, gifts, or redeem codes.'],
  502: ['Crate Hunter', 'Open 25 crates, gifts, or redeem codes.'],
  503: ['Treasure Magnet', 'Open 100 crates, gifts, or redeem codes.'],
  511: ['Regular Visitor', 'Play for 1 hour online.'],
  512: ['Dedicated Hero', 'Play for 10 hours online.'],
  513: ['Forever Veteran', 'Play for 50 hours online.'],
  521: ['Daily Check-In', 'Claim your first Daily Attendance reward.'],
  522: ['Weekly Regular', 'Claim 7 Daily Attendance rewards.'],
  523: ['Attendance Ace', 'Claim 18 Daily Attendance rewards.'],
  901: ['Blade Apprentice', 'Defeat 25 monsters with Swords.'],
  902: ['Blade Duelist', 'Defeat 150 monsters with Swords.'],
  903: ['Blade Master', 'Defeat 500 monsters with Swords.'],
  911: ['Gauntlet Rookie', 'Defeat 25 monsters with Gauntlets or Claws.'],
  912: ['Gauntlet Brawler', 'Defeat 150 monsters with Gauntlets or Claws.'],
  913: ['Gauntlet Champion', 'Defeat 500 monsters with Gauntlets or Claws.'],
  921: ['Hammer Swinger', 'Defeat 25 monsters with Hammers or Clubs.'],
  922: ['Hammer Crusher', 'Defeat 150 monsters with Hammers or Clubs.'],
  923: ['Hammer Titan', 'Defeat 500 monsters with Hammers or Clubs.'],
  931: ['Pistol Rookie', 'Defeat 25 monsters with Pistols.'],
  932: ['Pistol Gunslinger', 'Defeat 150 monsters with Pistols.'],
  933: ['Pistol Sharpshooter', 'Defeat 500 monsters with Pistols.'],
  941: ['Rifle Scout', 'Defeat 25 monsters with Rifles.'],
  942: ['Rifle Marksman', 'Defeat 150 monsters with Rifles.'],
  943: ['Rifle Sniper', 'Defeat 500 monsters with Rifles.'],
  951: ['Shatter Gunner', 'Defeat 25 monsters with Rocket Launchers or Shatterguns.'],
  952: ['Rocket Specialist', 'Defeat 150 monsters with Rocket Launchers or Shatterguns.'],
  953: ['Heavy Demolitionist', 'Defeat 500 monsters with Rocket Launchers or Shatterguns.'],
  961: ['Bomb Tosser', 'Defeat 25 monsters with Thrown Weapons.'],
  962: ['Grenade Expert', 'Defeat 150 monsters with Thrown Weapons.'],
  963: ['Blast Master', 'Defeat 500 monsters with Thrown Weapons.'],
  670: ['Early Bird', 'Be in the world between 06:00 and 08:00 UTC.'],
  680: ['Gem Seeker', 'Equip 5 Rare or Ultra Rare gear pieces at once.'],
  690: ['Loudspeaker', 'Send 50 chat messages in the world.'],
  700: ['Bag Hoarder', 'Carry 40 items across your bag and bank.'],
  710: ['Lucky Flip', 'Hold at least 50,000 Taros at once.'],
  720: ['Fearless Fallen', 'Get knocked out in combat and get back up.'],
  730: ['Deadeye', 'Land 100 critical hits on Fusion monsters.'],
  740: ['Secret Courier', 'Send 5 in-game E-mails to other heroes.'],
  750: ['Bookworm', 'Unlock 10 Monster Cards in your collection.'],
  760: ['Bargain Hunter', 'Buy 25 items from NPC vendors.'],
  770: ['Marathon Player', 'Spend 3 hours playing online.'],
  780: ['Bunny Hopper', 'Jump 100 times across the world.'],
  790: ['Photo Finish', 'Beat the speed target in an Infected Zone Race.'],
  800: ['On Fire', 'Collect 100 Infected Zone Race pods.'],
  810: ['High Roller', 'Hold at least 250,000 Taros at once.'],
  820: ['Loyal Hero', 'Claim 5 Daily Attendance rewards.'],
  830: ['Storage Pro', 'Register 75 items in your Item Collection.'],
  840: ['Runway Model', 'Collect 30 shirts in your Item Collection.'],
  850: ['Night Owl', 'Be in the world between 03:00 and 04:00 UTC.'],
  860: ['Iron Will', 'Use active Nano powers 50 times in battle.'],
  870: ['Big Tipper', 'Complete 5 trades or Player Store transactions.'],
  880: ['Catnap', 'Perform 10 emotes while hanging out in the world.'],
  890: ['Deep Diver', 'Take a swim in the waters of FusionFall.'],
  1050: ['Speed Demon', 'Ride vehicles for 30 total minutes.'],
};

const TITLE_BONUSES = {
  10: { stat: 'Health Regen', val: 5, unit: '' },
  200: { stat: 'Health Regen', val: 3, unit: '' },
  403: { stat: 'Health Regen', val: 5, unit: '' },
  2001: { stat: 'Health Regen', val: 2, unit: '' },
  211: { stat: 'Point Damage', val: 2, unit: '' },
  530: { stat: 'Defense', val: 3, unit: '' },
  2007: { stat: 'Defense', val: 5, unit: '' },
  260: { stat: 'Hoverboard Speed', val: 2, unit: '%' },
  610: { stat: 'Hoverboard Speed', val: 5, unit: '%' },
  2003: { stat: 'Hoverboard Speed', val: 2, unit: '%' },
  310: { stat: 'Vehicle Speed', val: 2, unit: '%' },
  1081: { stat: 'Vehicle Speed', val: 1, unit: '%' },
  1082: { stat: 'Vehicle Speed', val: 2, unit: '%' },
  1083: { stat: 'Vehicle Speed', val: 3, unit: '%' },
};

export const SPECIAL_TITLES = [
  { id: 2001, bit: 1, label: 'DexLabs Explorer', desc: 'Reach Level 4+ and explore outside Sector V.', tier: 0, color: 0x66efff, css: '#66efff', shimmer: false },
  { id: 2002, bit: 2, label: 'Sugar Zombie', desc: 'Defeat 50 Fusion monsters across the world.', tier: 0, color: 0xa7ef4a, css: '#a7ef4a', shimmer: true },
  { id: 2003, bit: 4, label: 'Double Shift Hero', desc: 'Aid Frankie at Foster\'s Home (Lv 6+ or Frankie Nano).', tier: 0, color: 0xff7eb6, css: '#ff7eb6', shimmer: true },
  { id: 2004, bit: 8, label: 'Winter Wanderer', desc: 'Complete at least 1 World or Timed Event.', tier: 0, color: 0x9ae8ff, css: '#9ae8ff', shimmer: true },
  { id: 2005, bit: 16, label: 'Tread Head', desc: 'Unlock at least 1 Monster Card.', tier: 0, color: 0xffb84d, css: '#ffb84d', shimmer: false },
  { id: 2006, bit: 32, label: 'Community Legend', desc: 'Earn 10 or more Medals in the Achievement Book.', tier: 3, color: 0xffaa33, css: '#ffaa33', shimmer: true },
  { id: 2007, bit: 64, label: 'Unspoken Person', desc: 'Use the Title - Unspoken Person item from Points Exchange.', tier: 0, color: 0xc298ff, css: '#c298ff', shimmer: true },
];

let medals = [], filter = 'All', chosen = 0, titleSort = 'RARITY', selectedTitleView = 0;
let earnedInit = false, prevEarned = new Set();
const earnedDates = new Map();
const earnedTimestamps = new Map();
const assetRoot = new URL('../', import.meta.url).href;
let tooltipEl = null;

function todayIso() {
  return new Date().toISOString().slice(0, 10);
}

function resolveSprite(path, cacheKey) {
  if (!sprites.has(cacheKey)) {
    const entry = decemberArt(path);
    if (entry) sprites.set(cacheKey, readDecemberArt(entry, assetRoot));
  }
  return sprites.get(cacheKey);
}

function resolveStamp(tier) {
  const key = tierKeys[tier] || 'bronze';
  if (!stampUrls.has(key)) {
    const entry = decemberArt('FFRGui/Icons/MKFX/stamp_' + key + '.png');
    if (entry) stampUrls.set(key, readDecemberArt(entry, assetRoot));
  }
  return stampUrls.get(key);
}

function resolveHoverStamp(tier) {
  const key = tierKeys[tier] || 'bronze';
  if (!hoverStampUrls.has(key)) {
    const entry = decemberArt('FFRGui/Icons/MKFX/stamph_' + key + '.png');
    if (entry) hoverStampUrls.set(key, readDecemberArt(entry, assetRoot));
  }
  return hoverStampUrls.get(key);
}

function resolveMkfx(name) {
  const k = String(name || '').toLowerCase();
  if (!mkfxUrls.has(k)) {
    const entry = decemberArt('FFRGui/Icons/MKFX/' + k + '.png');
    if (entry) mkfxUrls.set(k, readDecemberArt(entry, assetRoot));
  }
  return mkfxUrls.get(k);
}

// Preload all 4 hover stamps and core celebration FX lazily when Medal Book opens
function prewarmMkfx() {
  for (const name of MKFX_SPRITE_LIST) resolveMkfx(name);
  for (let t = 0; t < 4; t++) {
    resolveStamp(t);
    resolveHoverStamp(t);
  }
}

function viewportToHost(host, vx, vy) {
  if (!host || host === document.body || typeof window === 'undefined') {
    return { x: vx, y: vy, sx: 1, sy: 1 };
  }
  const cs = window.getComputedStyle ? window.getComputedStyle(host) : null;
  const createsBlock = cs && ((cs.transform && cs.transform !== 'none')
    || (cs.filter && cs.filter !== 'none')
    || (cs.perspective && cs.perspective !== 'none'));
  if (!createsBlock) {
    return { x: vx, y: vy, sx: 1, sy: 1 };
  }
  const hr = host.getBoundingClientRect();
  const sx = (hr.width > 0 && host.offsetWidth > 0) ? (hr.width / host.offsetWidth) : 1;
  const sy = (hr.height > 0 && host.offsetHeight > 0) ? (hr.height / host.offsetHeight) : 1;
  return { x: (vx - hr.left) / sx, y: (vy - hr.top) / sy, sx, sy };
}

export function playMedalCelebration(anchorEl, tier = 3, isHidden = false) {
  if (typeof document === 'undefined' || !anchorEl || !anchorEl.getBoundingClientRect) return;
  const r = anchorEl.getBoundingClientRect();
  if (r.width < 2 || r.height < 2) return;
  const tk = tierKeys[tier] || 'bronze';

  const panelEl = document.getElementById('dec-panel');
  const host = (panelEl && panelEl.open && panelEl.contains(anchorEl)) ? panelEl : document.body;
  const pos = viewportToHost(host, r.left + r.width * 0.5, r.top + r.height * 0.5);

  const burst = document.createElement('div');
  burst.className = 'dec-mkfx-burst tier-' + tk;
  burst.style.left = Math.round(pos.x) + 'px';
  burst.style.top = Math.round(pos.y) + 'px';

  const spawn = (spriteName, cls, vars = {}) => {
    const img = document.createElement('img');
    img.alt = '';
    img.decoding = 'async';
    img.className = 'dec-mkfx-p ' + cls;
    for (const [k, v] of Object.entries(vars)) img.style.setProperty(k, String(v));
    resolveMkfx(spriteName)?.then(src => { if (src) img.src = src; });
    burst.append(img);
  };

  // Core radial glow + expanding tier ring + white accent ring
  spawn('fx_glow', 'p-glow', { '--dur': '680ms', '--scale': '1.9' });
  spawn('fx_ring_' + tk, 'p-ring', { '--dur': '620ms', '--scale': '2.35' });
  spawn('fx_ring', 'p-ring', { '--dur': '760ms', '--delay': '70ms', '--scale': '2.65' });

  // Impact crack flash on Gold, Special, or Hidden unlock/preview
  if (isHidden || tier === 3 || tier === 0) {
    spawn('fx_crack', 'p-crack', { '--dur': '520ms', '--scale': '1.55' });
  }

  // 4 radial streak lines
  for (let i = 0; i < 4; i++) {
    const ang = i * 45 + 15;
    spawn('fx_line', 'p-ray', {
      '--rot': ang + 'deg',
      '--dur': (460 + i * 50) + 'ms',
      '--delay': (i * 25) + 'ms',
    });
  }

  // 4 expanding smoke puffs (tier + neutral)
  for (let i = 0; i < 4; i++) {
    const rad = (i * Math.PI * 0.5) + 0.35;
    const dist = 24 + (i % 2) * 10;
    spawn(i % 2 === 0 ? ('fx_puff_' + tk) : 'fx_puff', 'p-puff', {
      '--dx': Math.round(Math.cos(rad) * dist) + 'px',
      '--dy': Math.round(Math.sin(rad) * dist) + 'px',
      '--dur': (640 + i * 55) + 'ms',
      '--delay': (i * 30) + 'ms',
    });
  }

  // 5 spinning stars (tier + neutral)
  for (let i = 0; i < 5; i++) {
    const rad = (i / 5) * Math.PI * 2 - 0.3;
    const dist = 36 + (i % 3) * 14;
    spawn(i === 4 ? 'fx_star' : ('fx_star_' + tk), 'p-star', {
      '--dx': Math.round(Math.cos(rad) * dist) + 'px',
      '--dy': Math.round(Math.sin(rad) * dist) + 'px',
      '--rot': (i % 2 ? 140 : -140) + 'deg',
      '--dur': (680 + i * 45) + 'ms',
      '--delay': (i * 35) + 'ms',
    });
  }

  // 6 flying sparks (tier + neutral)
  for (let i = 0; i < 6; i++) {
    const rad = (i / 6) * Math.PI * 2 + 0.25;
    const dist = 42 + (i % 2) * 18;
    spawn(i === 5 ? 'fx_spark' : ('fx_spark_' + tk), 'p-spark', {
      '--dx': Math.round(Math.cos(rad) * dist) + 'px',
      '--dy': Math.round(Math.sin(rad) * dist) + 'px',
      '--rot': Math.round((rad * 180) / Math.PI + 90) + 'deg',
      '--dur': (540 + i * 40) + 'ms',
      '--delay': (i * 22) + 'ms',
    });
  }

  // 4 flying metallic shards
  for (let i = 0; i < 4; i++) {
    const rad = (i / 4) * Math.PI * 2 + 0.78;
    const dist = 46 + (i % 2) * 14;
    spawn('fx_shard', 'p-shard', {
      '--dx': Math.round(Math.cos(rad) * dist) + 'px',
      '--dy': Math.round(Math.sin(rad) * dist) + 'px',
      '--rot': (i % 2 ? 210 : -210) + 'deg',
      '--dur': (620 + i * 45) + 'ms',
      '--delay': (30 + i * 25) + 'ms',
    });
  }

  host.append(burst);
  setTimeout(() => burst.remove(), 1050);
}

export function titleOf(id) {
  const n = Number(id) | 0;
  if (!n) return '';
  const sp = SPECIAL_TITLES.find(s => s.id === n);
  if (sp) return sp.label;
  const meta = MEDAL_META[n];
  return meta ? meta[0] : '';
}

export function titleStyleOf(id) {
  const n = Number(id) | 0;
  if (!n) return null;
  const sp = SPECIAL_TITLES.find(s => s.id === n);
  if (sp) return { label: sp.label, colorHex: sp.color, cssColor: sp.css, shimmer: sp.shimmer, tier: sp.tier, rank: sp.tier === 3 ? 4 : 3 };
  const label = titleOf(n);
  if (!label) return null;
  const m = medals.find(x => x.id === n);
  const tier = m ? m.tier : (n % 10);
  const tc = tierColors[tier] || tierColors[1];
  return { label, colorHex: tc.hex, cssColor: tc.css, shimmer: tc.shimmer, tier, rank: tc.rank };
}

export function goalTextOf(m) {
  if (!m) return '';
  const meta = MEDAL_META[m.id];
  if (meta) return meta[1];
  const t = m.target;
  switch (m.metric) {
    case 0: return 'Defeat ' + t + ' Fusion monsters.';
    case 1: return 'Use active Nano powers ' + t + ' times.';
    case 2: return 'Complete ' + t + ' missions.';
    case 3: return 'Complete ' + t + ' world or timed events.';
    case 4: return 'Reach character level ' + t + '.';
    case 5: return 'Collect ' + t + ' Nanos on this character.';
    case 6: return 'Reach equipped gear score ' + t + '.';
    case 7: return 'Register ' + t + ' items in your Item Collection.';
    default: return 'Reach milestone target ' + t + '.';
  }
}

let toastTimer = 0;
function showMedalToast(m) {
  let box = document.getElementById('dec-medal-toast');
  if (!box) {
    box = document.createElement('div');
    box.id = 'dec-medal-toast';
    document.body.append(box);
  }
  box.replaceChildren();
  const tab = el('div', 'GOAL COMPLETE'); tab.className = 'dec-toast-tab';
  const card = el('div'); card.className = 'dec-toast-card tier-' + tierKeys[m.tier];
  const left = el('div'); left.className = 'dec-toast-info';
  const h = el('h3', titleOf(m.id));
  const sub = el('p', goalTextOf(m));
  const mid = el('div'); mid.className = 'dec-toast-mid';
  mid.append(el('span', m.target + ' / ' + m.target), el('b', tiers[m.tier].toUpperCase()));
  const bar = el('div'); bar.className = 'dec-toast-bar'; bar.append(el('i'));
  const foot = el('div'); foot.className = 'dec-toast-foot';
  foot.append(el('span', titleOf(m.id)), el('em', '+' + points[m.tier] + ' pts'));
  left.append(h, sub, mid, bar, foot);

  const right = el('div'); right.className = 'dec-toast-stamp';
  const iconImg = imageOf(m, true); iconImg.className = 'dec-toast-medal';
  const stampImg = el('img'); stampImg.className = 'dec-toast-ring'; stampImg.alt = '';
  const stampPromise = m.hidden ? resolveHoverStamp(m.tier) : resolveStamp(m.tier);
  stampPromise?.then(src => { if (src) stampImg.src = src; });
  right.append(iconImg, stampImg);
  card.append(left, right);
  box.append(tab, card);
  box.classList.remove('show');
  void box.offsetWidth;
  box.classList.add('show');
  setTimeout(() => playMedalCelebration(right, m.tier, m.hidden), 120);
  clearTimeout(toastTimer);
  toastTimer = setTimeout(() => box.classList.remove('show'), 5200);
}

export function setMedals(packet) {
  if (packet.byteLength % 20) return;
  const v = new DataView(packet.buffer, packet.byteOffset, packet.byteLength), result = [];
  const today = todayIso();
  for (let off = 0; off < packet.byteLength; off += 20) {
    const [id, group, metric, target, earned] = [0, 4, 8, 12, 16].map(n => v.getInt32(off + n, true));
    const isEarned = earned > 0;
    if (isEarned) {
      if (earned >= 1000000000) {
        earnedDates.set(id, new Date(earned * 1000).toISOString().slice(0, 10));
        earnedTimestamps.set(id, earned);
      } else {
        if (!earnedDates.has(id)) earnedDates.set(id, today);
        if (!earnedTimestamps.has(id)) earnedTimestamps.set(id, Math.floor(Date.now() / 1000));
      }
    }
    result.push({ id, group, metric, target, earned: isEarned, tier: id % 10, hidden: HIDDEN_IDS.has(id) });
  }
  if (earnedInit) {
    const newlyEarned = result.find(m => m.earned && !prevEarned.has(m.id));
    if (newlyEarned) showMedalToast(newlyEarned);
  }
  prevEarned = new Set(result.filter(m => m.earned).map(m => m.id));
  earnedInit = true;
  medals = result;
}

export function getTitleBonusTotals(specialMask = 0) {
  const totals = { healthRegen: 0, hoverboardPct: 0, vehiclePct: 0, pointDamage: 0, defense: 0 };
  const addBonus = b => {
    if (!b) return;
    if (b.stat === 'Health Regen') totals.healthRegen += b.val;
    else if (b.stat === 'Hoverboard Speed') totals.hoverboardPct += b.val;
    else if (b.stat === 'Vehicle Speed') totals.vehiclePct += b.val;
    else if (b.stat === 'Point Damage') totals.pointDamage += b.val;
    else if (b.stat === 'Defense') totals.defense += b.val;
  };
  for (const sp of SPECIAL_TITLES) {
    if ((specialMask & sp.bit) !== 0) addBonus(TITLE_BONUSES[sp.id]);
  }
  for (const m of medals) {
    if (m.earned) addBonus(TITLE_BONUSES[m.id]);
  }
  return totals;
}

export function getTitleBonusSummary(specialMask = 0) {
  const t = getTitleBonusTotals(specialMask);
  const parts = [];
  if (t.healthRegen) parts.push('Regen +' + t.healthRegen);
  if (t.pointDamage) parts.push('PD +' + t.pointDamage);
  if (t.defense) parts.push('DEF +' + t.defense);
  if (t.hoverboardPct) parts.push('Hover +' + t.hoverboardPct + '%');
  if (t.vehiclePct) parts.push('Veh +' + t.vehiclePct + '%');
  return parts.join(', ');
}

export function resetMedals() {
  medals = []; chosen = 0; filter = 'All'; titleSort = 'RARITY'; selectedTitleView = 0;
  earnedInit = false; prevEarned = new Set();
  earnedDates.clear(); earnedTimestamps.clear();
  hideTooltip();
}

const el = (tag, text = '') => Object.assign(document.createElement(tag), { textContent: text });
function button(text, click) { const b = el('button', text); b.onclick = click; return b; }

function imageOf(m, forceEarned = false) {
  const img = el('img');
  img.alt = ''; img.decoding = 'async';
  const useEarned = forceEarned || m.earned;
  // Hidden locked medals use authentic glowing '?' MKB_<id>_s.png sprites (Image 9)!
  let primary;
  if (!useEarned && m.hidden && decemberArt('FFRGui/Icons/MKB/MKB_' + m.id + '_s.png')) {
    primary = 'FFRGui/Icons/MKB/MKB_' + m.id + '_s.png';
  } else {
    primary = useEarned ? ('FFRGui/Icons/MK/MK_' + m.id + '.png') : ('FFRGui/Icons/MKB/MKB_' + m.id + '.png');
  }
  const key = primary.toLowerCase();
  const p = resolveSprite(primary, key) || resolveSprite('FFRGui/Icons/MK/MK_' + m.id + '.png', 'mk_' + m.id);
  if (!useEarned && !decemberArt(primary)) img.dataset.fallbackLock = '1';
  p?.then(src => { if (src) img.src = src; });
  return img;
}

export function hideTooltip() {
  if (tooltipEl) tooltipEl.hidden = true;
}

function ensureTooltip() {
  const panelEl = document.getElementById('dec-panel');
  const host = (panelEl && panelEl.open) ? panelEl : document.body;
  if (tooltipEl && tooltipEl.parentElement === host) return tooltipEl;
  if (tooltipEl) tooltipEl.remove();
  tooltipEl = el('div');
  tooltipEl.id = 'dec-medal-tip';
  tooltipEl.hidden = true;
  host.append(tooltipEl);
  return tooltipEl;
}

// Floating Image-9 Tooltip (NIGHT OWL | HIDDEN / GOAL / REWARD / Earned YYYY-MM-DD by Player / Hidden medal · 25 points)
function showTooltip(m, anchorEl, playerName) {
  const tip = ensureTooltip();
  tip.replaceChildren();
  const isSecretLocked = m.hidden && !m.earned;
  const header = el('div'); header.className = 'dec-tip-hdr';
  header.append(
    el('strong', isSecretLocked ? 'HIDDEN MEDAL' : titleOf(m.id).toUpperCase()),
    el('em', m.hidden ? 'HIDDEN' : tiers[m.tier].toUpperCase())
  );

  const goalWrap = el('div'); goalWrap.className = 'dec-tip-sec';
  goalWrap.append(
    el('h6', 'GOAL'),
    el('p', isSecretLocked ? 'Discover this secret milestone in the world of FusionFall.' : goalTextOf(m))
  );

  const rewWrap = el('div'); rewWrap.className = 'dec-tip-sec';
  rewWrap.append(el('h6', 'REWARD'));
  const tLine = el('div', 'Title: "' + (isSecretLocked ? '???' : titleOf(m.id)) + '"');
  tLine.className = 'dec-tip-reward';
  rewWrap.append(tLine);
  const bonus = !isSecretLocked && TITLE_BONUSES[m.id];
  if (bonus) {
    const bLine = el('div', '+' + bonus.val + bonus.unit + ' ' + bonus.stat);
    bLine.className = 'dec-tip-bonus';
    rewWrap.append(bLine);
  }
  const earnedLine = el('div', m.earned
    ? ('\u2713 Earned ' + (earnedDates.get(m.id) || todayIso()) + ' by ' + (playerName || 'Hero'))
    : 'Not yet earned');
  earnedLine.className = m.earned ? 'dec-tip-earned' : 'dec-tip-locked';
  rewWrap.append(earnedLine);

  const foot = el('div', (m.hidden ? 'Hidden' : tiers[m.tier]) + ' medal \u00B7 ' + points[m.tier] + ' points');
  foot.className = 'dec-tip-foot';

  tip.append(header, goalWrap, rewWrap, foot);
  tip.hidden = false;

  const r = anchorEl.getBoundingClientRect();
  const host = tip.parentElement || document.body;
  const hostScale = viewportToHost(host, 0, 0);
  const tw = (tip.offsetWidth || 280) * hostScale.sx;
  const th = (tip.offsetHeight || 168) * hostScale.sy;
  let left = r.right + 10;
  if (left + tw > window.innerWidth - 12) left = Math.max(12, r.left - tw - 10);
  if (left + tw > window.innerWidth - 12) left = Math.max(12, window.innerWidth - tw - 12);
  // Flip upward above the medal when hovering bottom-row badges (e.g. NIGHT OWL) so tooltips never clip
  let top = r.top - 8;
  const panelEl = document.getElementById('dec-panel');
  const limitBottom = panelEl?.open ? Math.min(window.innerHeight - 12, panelEl.getBoundingClientRect().bottom - 8) : (window.innerHeight - 12);
  if (top + th > limitBottom) {
    const flipped = r.bottom - th + 6;
    top = flipped >= 12 ? flipped : Math.max(12, window.innerHeight - th - 12);
  }
  const localPos = viewportToHost(host, left, top);
  tip.style.left = Math.round(localPos.x) + 'px';
  tip.style.top = Math.round(localPos.y) + 'px';
}

export function drawMedals(parent, showTitles, refresh, viewed = null, selectedTitle = 0, equipTitle = null, playerName = 'Hero') {
  hideTooltip();
  prewarmMkfx();
  const shown = viewed ? medals.map(m => ({ ...m, earned: viewed.has(m.id) })) : medals;
  const byId = new Map(shown.map(m => [m.id, m]));
  const earned = shown.filter(m => m.earned);

  const sidebar = el('aside'); sidebar.className = 'dec-book-side';
  const book = el('div'); book.className = 'dec-book-grid';
  book.addEventListener('scroll', hideTooltip, { passive: true });
  book.addEventListener('mouseleave', hideTooltip);

  // Left Sidebar (Exact match to Images 2-9!)
  const hdr = el('h4', 'MEDAL BOOK');
  const ptsLbl = el('small', 'MEDAL POINTS');
  const ptsVal = el('strong', String(earned.reduce((n, m) => n + points[m.tier], 0)));
  sidebar.append(hdr, ptsLbl, ptsVal);

  const tierList = el('div'); tierList.className = 'dec-tier-list';
  for (const t of [1, 2, 3, 0]) {
    const line = el('div'); line.className = 'dec-tier-row tier-' + tierKeys[t];
    line.append(el('span', tiers[t]), el('b', earned.filter(m => m.tier === t).length + ' / ' + shown.filter(m => m.tier === t).length));
    tierList.append(line);
  }
  sidebar.append(tierList);

  const medHdr = el('h5'); medHdr.className = 'dec-medals-hdr';
  medHdr.append(el('span', 'MEDALS'), el('b', earned.length + ' / ' + shown.length));
  const bar = el('progress'); bar.className = 'dec-ff-progress'; bar.max = shown.length || 1; bar.value = earned.length;

  const showLbl = el('h5', 'SHOW'); showLbl.className = 'dec-show-hdr';
  const filters = el('div'); filters.className = 'dec-filters';
  for (const f of ['All', 'Earned', 'Locked']) {
    const b = button(f, () => { filter = f; chosen = 0; hideTooltip(); refresh(); });
    b.setAttribute('aria-pressed', String(filter === f));
    filters.append(b);
  }

  // Exact bottom "TITLES   41 / 247" row (clickable button when viewing own Medal Book, keeps test selector!)
  const titlesRow = viewed ? el('div') : button('', () => { hideTooltip(); showTitles(); });
  titlesRow.className = viewed ? 'dec-titles-stat' : 'dec-titles-btn';
  titlesRow.append(el('span', 'Titles'), el('b', earned.length + ' / ' + shown.length));
  sidebar.append(medHdr, bar, showLbl, filters, titlesRow);

  // Right 14-Category Scrollable Medal Wall (8 floating icons/row, cyan gradient category bars!)
  for (const cat of CATEGORIES) {
    const group = cat.ids.map(id => byId.get(id)).filter(Boolean);
    if (!group.length) continue;
    const visible = group.filter(m => filter === 'All' || m.earned === (filter === 'Earned'));
    if (!visible.length) continue;

    const h = el('h4');
    h.append(el('span', cat.name), el('b', group.filter(m => m.earned).length + ' / ' + group.length));
    book.append(h);

    const grid = el('div'); grid.className = 'dec-medals';
    for (const m of visible) {
      const desc = (m.hidden && !m.earned ? 'Hidden Medal' : titleOf(m.id)) + ' - ' + goalTextOf(m);
      const b = button('', () => {
        chosen = m.id;
        for (const x of book.querySelectorAll('.dec-medals button.selected')) x.classList.remove('selected');
        b.classList.add('selected');
        showTooltip(m, b, playerName);
        if (m.earned) {
          playMedalCelebration(b, m.tier, m.hidden);
        }
      });
      b.ondblclick = () => { if (!viewed && m.earned && equipTitle) equipTitle(m.id); };
      b.onmouseenter = () => { showTooltip(m, b, playerName); };
      b.onfocus = () => { showTooltip(m, b, playerName); };
      b.setAttribute('aria-label', desc);
      b.className = (m.earned ? 'earned' : 'locked') + (m.hidden ? ' hidden-medal' : '') + (chosen === m.id ? ' selected' : '');
      b.append(imageOf(m));
      grid.append(b);
    }
    book.append(grid);
  }

  parent.append(sidebar, book);
}

// Exact Image-12 "MY TITLES" Two-Column Layout:
// Left: OWNED TITLES header + SORT: NEWEST | A-Z | RARITY + X titles + sleek rows + "titles collected: X / 249" bar
// Right Top: TOTAL TITLE BONUS stat table
// Right Bottom: SELECTED TITLE card with "SHOW ON NAME" button
export function drawTitles(parent, selected, equip, back, playerName = 'Hero', hasFrankie = false, hasUnspoken = false, specialMask = -1) {
  hideTooltip();
  const wrap = el('div'); wrap.className = 'dec-titles-layout';
  const today = todayIso();

  // Build unified catalog (7 special titles gated by server specialMask + 247 medal titles)
  const catalog = [];
  for (const sp of SPECIAL_TITLES) {
    const unlocked = specialMask >= 0
      ? ((specialMask & sp.bit) !== 0)
      : (sp.id === 2003 ? hasFrankie : (sp.id === 2007 ? hasUnspoken : false));
    const bonus = TITLE_BONUSES[sp.id] || null;
    catalog.push({
      id: sp.id, label: sp.label, desc: sp.desc,
      earned: unlocked, tier: sp.tier, rank: sp.tier === 3 ? 4 : 3,
      css: sp.css, date: today, earnedAt: unlocked ? Math.floor(Date.now() / 1000) : 0,
      bonus, order: 10000 + sp.id,
    });
  }
  for (let i = 0; i < medals.length; i++) {
    const m = medals[i];
    const st = titleStyleOf(m.id);
    const label = titleOf(m.id);
    const bonus = TITLE_BONUSES[m.id] || null;
    catalog.push({
      id: m.id, label, desc: 'Grants you ' + label + ' title.',
      earned: m.earned, tier: m.tier, rank: st?.rank || 1,
      css: st?.cssColor || '#72ebff', date: earnedDates.get(m.id) || today,
      earnedAt: m.earned ? (earnedTimestamps.get(m.id) || 0) : 0,
      bonus, order: i,
    });
  }

  const owned = catalog.filter(x => x.earned);
  const locked = catalog.filter(x => !x.earned);
  if (!selectedTitleView || !catalog.some(x => x.id === selectedTitleView && x.earned)) {
    selectedTitleView = selected || owned[0]?.id || 0;
  }

  // Left Column: OWNED TITLES
  const left = el('div'); left.className = 'dec-titles-left';
  const leftHdr = el('h4', 'OWNED TITLES'); leftHdr.className = 'dec-section-bar';

  const sortRow = el('div'); sortRow.className = 'dec-sort-row';
  const sortLbl = el('span', 'SORT'); sortLbl.className = 'dec-sort-lbl';
  const sortBtns = el('div'); sortBtns.className = 'dec-sort-pills';
  for (const mode of ['NEWEST', 'A-Z', 'RARITY']) {
    const sb = button(mode, () => {
      titleSort = mode;
      for (const c of sortBtns.children) c.setAttribute('aria-pressed', String(c === sb));
      renderList();
    });
    sb.setAttribute('aria-pressed', String(titleSort === mode));
    sortBtns.append(sb);
  }
  const countLbl = el('span', owned.length + ' titles'); countLbl.className = 'dec-titles-cnt';
  sortRow.append(sortLbl, sortBtns, countLbl);

  const list = el('div'); list.className = 'dec-titles-scroll';

  // Right Column: TOTAL TITLE BONUS + SELECTED TITLE
  const right = el('div'); right.className = 'dec-titles-right';

  const bonusPanel = el('div'); bonusPanel.className = 'dec-bonus-panel';
  const bonusHdr = el('h4', 'TOTAL TITLE BONUS'); bonusHdr.className = 'dec-ice-bar';
  const bonusTable = el('div'); bonusTable.className = 'dec-bonus-table';

  const bonusOrder = ['Health Regen|', 'Point Damage|', 'Defense|', 'Vehicle Speed|%', 'Hoverboard Speed|%'];
  const totals = new Map();
  for (const it of owned) {
    if (!it.bonus) continue;
    const key = it.bonus.stat + '|' + it.bonus.unit;
    totals.set(key, (totals.get(key) || 0) + it.bonus.val);
  }
  if (!totals.size) {
    const row = el('div'); row.className = 'dec-bonus-row empty';
    row.append(el('span', 'Health Regen'), el('b', '+0'));
    bonusTable.append(row);
  } else {
    const keys = [...totals.keys()].sort((a, b) => {
      const ia = bonusOrder.indexOf(a);
      const ib = bonusOrder.indexOf(b);
      return (ia < 0 ? 99 : ia) - (ib < 0 ? 99 : ib);
    });
    for (const key of keys) {
      const val = totals.get(key);
      const [stat, unit] = key.split('|');
      const row = el('div'); row.className = 'dec-bonus-row';
      row.append(el('span', stat), el('b', '+' + val + unit));
      bonusTable.append(row);
    }
  }
  const bonusNote = el('div', 'Passive bonuses stack from all owned titles. Show on Name is cosmetic.');
  bonusNote.className = 'dec-bonus-note';
  bonusPanel.append(bonusHdr, bonusTable, bonusNote);

  const selPanel = el('div'); selPanel.className = 'dec-selected-panel';
  const selHdr = el('h4', 'SELECTED TITLE'); selHdr.className = 'dec-ice-bar';
  const selBody = el('div'); selBody.className = 'dec-selected-body';
  selPanel.append(selHdr, selBody);

  function renderSelectedCard() {
    selBody.replaceChildren();
    const cur = catalog.find(x => x.id === selectedTitleView) || owned[0] || null;
    const top = el('div'); top.className = 'dec-selected-top';
    const nm = el('strong', cur ? cur.label : 'No Title Selected');
    if (cur) nm.style.color = cur.css;
    const isShown = cur && cur.id === selected;
    const actBtn = button(isShown ? 'HIDE FROM NAME' : 'SHOW ON NAME', () => {
      if (!cur || !cur.earned) return;
      equip(isShown ? 0 : cur.id);
    });
    actBtn.className = 'dec-show-name-btn' + (isShown ? ' active' : '');
    actBtn.disabled = !cur || !cur.earned;
    top.append(nm, actBtn);
    const sub = el('p', cur ? cur.desc : 'Earn achievements in the Medal Book to unlock player titles.');
    selBody.append(top, sub);
    if (cur && cur.bonus) {
      const bLine = el('div', 'Passive bonus: +' + cur.bonus.val + cur.bonus.unit + ' ' + cur.bonus.stat + (cur.earned ? ' (active)' : ' (when owned)'));
      bLine.className = 'dec-selected-bonus';
      selBody.append(bLine);
    }
  }

  function renderList() {
    list.replaceChildren();
    const sortedOwned = [...owned].sort((a, b) => {
      if (a.id === selected) return -1;
      if (b.id === selected) return 1;
      if (titleSort === 'A-Z') return a.label.localeCompare(b.label);
      if (titleSort === 'NEWEST') return (b.earnedAt - a.earnedAt) || (b.order - a.order);
      return (b.rank - a.rank) || a.label.localeCompare(b.label);
    });
    const appendRow = (item) => {
      const isEq = item.id === selected;
      const isSel = item.id === selectedTitleView;
      const b = button('', () => {
        selectedTitleView = item.id;
        for (const r of list.querySelectorAll('.dec-title-item.selected')) r.classList.remove('selected');
        b.classList.add('selected');
        renderSelectedCard();
      });
      b.ondblclick = () => {
        if (!item.earned) return;
        selectedTitleView = item.id;
        equip(isEq ? 0 : item.id);
      };
      b.className = 'dec-title-item' + (item.earned ? ' owned' : ' locked') + (isEq ? ' active' : '') + (isSel ? ' selected' : '');
      b.setAttribute('aria-label', item.label + ' ' + (isEq ? 'Equipped' : item.earned ? 'Equip' : 'Locked'));
      b.disabled = !item.earned;

      const info = el('div'); info.className = 'dec-title-info';
      const titleEl = el('strong', item.label);
      titleEl.style.color = item.earned ? item.css : '#6a87a0';
      const meta = el('span', item.earned
        ? ('registered ' + item.date + (isEq ? ' - on your name' : ''))
        : 'locked - earn medal to register');
      info.append(titleEl, meta);
      b.append(info);

      if (item.bonus && item.earned) {
        const bEl = el('em', '+' + item.bonus.val + item.bonus.unit + ' ' + item.bonus.stat);
        bEl.className = 'dec-title-bonus-tag';
        b.append(bEl);
      }
      list.append(b);
    };
    for (const item of sortedOwned) appendRow(item);
    if (locked.length) {
      const div = el('div', 'LOCKED TITLES (' + locked.length + ')');
      div.className = 'dec-titles-divider';
      list.append(div);
      for (const item of locked) appendRow(item);
    }
  }

  renderList();
  renderSelectedCard();

  const totalGoal = Math.max(249, owned.length);
  const pct = Math.min(100, Math.round((owned.length / totalGoal) * 100));
  const foot = el('div'); foot.className = 'dec-titles-foot';
  const footMeta = el('div'); footMeta.className = 'dec-titles-foot-meta';
  footMeta.append(el('span', 'titles collected: ' + owned.length + ' / ' + totalGoal), el('b', pct + '%'));
  const footBar = el('div'); footBar.className = 'dec-titles-foot-bar';
  const fill = el('i'); fill.style.width = pct + '%';
  footBar.append(fill);
  foot.append(footMeta, footBar);

  left.append(leftHdr, sortRow, list, foot);
  right.append(bonusPanel, selPanel);
  wrap.append(left, right);
  parent.append(wrap);
}
