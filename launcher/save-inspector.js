'use strict';
/**
 * Read-only local SQLite save data inspector and safe WAL-aware backup helper.
 * Uses Node.js built-in `node:sqlite` (bundled with Electron 35+ / Node 22.14+),
 * requiring zero native C++ addon builds.
 */
const fs = require('fs');
const os = require('os');
const path = require('path');

const AEQUIP_COUNT = 12;
const AINVEN_BASE_COUNT = 50;
const AINVEN_COUNT = 60;
const ABANK_COUNT = 200;

const EQUIP_SLOT_NAMES = {
  0: 'Weapon',
  1: 'Shirt',
  2: 'Pants',
  3: 'Shoes',
  4: 'Hat',
  5: 'Glasses',
  6: 'Back',
  7: 'Alt Weapon',
  8: 'Vehicle',
  9: 'Booster 1',
  10: 'Booster 2',
  11: 'Extra Head',
};

const ITEM_TYPE_NAMES = {
  0: 'Weapon',
  1: 'Shirt',
  2: 'Pants',
  3: 'Shoes',
  4: 'Hat',
  5: 'Glasses',
  6: 'Back',
  7: 'General',
  8: 'Quest',
  9: 'C.R.A.T.E.',
  10: 'Vehicle',
};

const GUIDE_NAMES = {
  1: 'Edd',
  2: 'Dexter',
  3: 'Mojo Jojo',
  4: 'Ben',
  5: 'Computress',
};

function getDatabaseSync() {
  const mod = require('node:sqlite');
  return mod.DatabaseSync;
}

function createCatalog(websiteRoot) {
  let loaded = false;
  const itemNames = new Map();       // `${type}:${id}` -> string
  const nanoNames = new Map();       // id -> { name, type, level }
  const tuneNames = new Map();       // skillId -> name
  const taskInfo = new Map();        // taskId -> { missionId, missionName, objective }
  const missionNames = new Map();    // missionId -> name
  const questItemNames = new Map();  // id -> name
  const cardMeta = new Map();        // cardId -> { name, level, killsRequired, npcType }
  let totalCards = 229;

  function ensureLoaded() {
    if (loaded) return;
    loaded = true;
    const dataDir = path.join(websiteRoot, 'client', 'fwyh8m');

    // Items
    try {
      const items = JSON.parse(fs.readFileSync(path.join(dataDir, 'item-xdt.json'), 'utf8'));
      const types = items.types || {};
      for (const [typeKey, group] of Object.entries(types)) {
        const strings = group.strings || [];
        const rows = group.items || {};
        for (const [idKey, row] of Object.entries(rows)) {
          if (!Array.isArray(row) || row.length === 0) continue;
          const nameIdx = row[0] | 0;
          const strEntry = strings[nameIdx];
          const label = Array.isArray(strEntry) ? String(strEntry[0] || '') : String(strEntry || '');
          if (label.trim()) itemNames.set(`${typeKey}:${idKey}`, label.trim());
        }
      }
    } catch (_) { /* optional display names */ }

    // Nanos & tunes
    try {
      const nano = JSON.parse(fs.readFileSync(path.join(dataDir, 'nano-xdt.json'), 'utf8'));
      for (const [idKey, n] of Object.entries(nano.nanos || {})) {
        nanoNames.set(Number(idKey), {
          name: String(n.name || `Nano #${idKey}`),
          type: String(n.type || ''),
          level: Number(n.level || 0),
        });
      }
      for (const t of Object.values(nano.tunes || {})) {
        if (t && t.skillId != null && t.name) {
          tuneNames.set(Number(t.skillId), String(t.name));
        }
      }
    } catch (_) { /* optional */ }

    // NPCs -> Monster Card names (npc-xdt strings may be keyed object or array; fallback to card item name)
    const npcNameById = new Map();
    try {
      const npc = JSON.parse(fs.readFileSync(path.join(dataDir, 'npc-xdt.json'), 'utf8'));
      const strings = npc.strings || {};
      const nameCol = Array.isArray(npc.fields) ? npc.fields.indexOf('name') : -1;
      for (const [idKey, row] of Object.entries(npc.npcs || {})) {
        const direct = !Array.isArray(strings) ? strings[idKey] : undefined;
        const indexed = nameCol >= 0 && Array.isArray(row) ? strings[row[nameCol]] : undefined;
        const nm = direct || indexed;
        if (nm) npcNameById.set(Number(idKey), String(Array.isArray(nm) ? nm[0] : nm).trim());
      }
    } catch (_) { /* optional */ }

    try {
      const mc = JSON.parse(fs.readFileSync(path.join(dataDir, 'monstercard-xdt.json'), 'utf8'));
      const f = mc.fields || [];
      const iId = f.indexOf('m_iCardID');
      const iNpc = f.indexOf('m_iNpcType');
      const iLvl = f.indexOf('m_iCardLevel') >= 0 ? f.indexOf('m_iCardLevel') : f.indexOf('m_iLevel');
      const iKills = f.indexOf('m_iKillsRequired');
      const iItem = f.indexOf('m_iItemID');
      const list = mc.cards || [];
      if (list.length) totalCards = list.length;
      for (const row of list) {
        const cid = Number(row[iId]);
        const npcType = Number(row[iNpc]);
        const itemLabel = iItem >= 0 ? (itemNames.get(`7:${row[iItem]}`) || '').replace(/\s+Card$/i, '') : '';
        cardMeta.set(cid, {
          name: npcNameById.get(npcType) || itemLabel || `Card #${cid}`,
          level: iLvl >= 0 ? Number(row[iLvl]) : 0,
          killsRequired: iKills >= 0 ? Number(row[iKills]) : 250,
          npcType,
        });
      }
    } catch (_) { /* optional */ }

    // Missions & quest items
    try {
      const mis = JSON.parse(fs.readFileSync(path.join(dataDir, 'mission-xdt.json'), 'utf8'));
      const f = mis.taskFields || [];
      const iMid = f.indexOf('missionID');
      const iMname = f.indexOf('missionName');
      const iTid = f.indexOf('taskID');
      const iObj = f.indexOf('currentObjective');
      const strings = mis.strings || [];
      for (const row of mis.tasks || []) {
        if (!Array.isArray(row) || row.length <= Math.max(iMid, iMname, iTid)) continue;
        const mid = Number(row[iMid]);
        const tid = Number(row[iTid]);
        const mname = String(strings[row[iMname] | 0] || '').trim();
        const obj = iObj >= 0 ? String(strings[row[iObj] | 0] || '').trim() : '';
        if (mid > 0 && mname && !missionNames.has(mid)) missionNames.set(mid, mname);
        if (tid > 0) {
          taskInfo.set(tid, {
            missionId: mid,
            missionName: mname || `Mission #${mid}`,
            objective: obj,
          });
        }
      }
      const qNames = mis.questItemNames || [];
      for (const row of mis.questItems || []) {
        if (Array.isArray(row) && row.length >= 2) {
          const qid = Number(row[0]);
          const qn = String(qNames[row[1] | 0] || '').trim();
          if (qid > 0 && qn && qn !== 'none') questItemNames.set(qid, qn);
        }
      }
    } catch (_) { /* optional */ }
  }

  return {
    itemName(type, id) {
      ensureLoaded();
      return itemNames.get(`${type}:${id}`) || `${ITEM_TYPE_NAMES[type] || `Type ${type}`} #${id}`;
    },
    nano(id) {
      ensureLoaded();
      return nanoNames.get(Number(id)) || { name: `Nano #${id}`, type: '', level: 0 };
    },
    skillName(skillId) {
      ensureLoaded();
      if (!skillId) return 'Untuned';
      return tuneNames.get(Number(skillId)) || `Skill #${skillId}`;
    },
    task(taskId) {
      ensureLoaded();
      return taskInfo.get(Number(taskId)) || { missionId: 0, missionName: `Task #${taskId}`, objective: '' };
    },
    missionName(missionId) {
      ensureLoaded();
      return missionNames.get(Number(missionId)) || `Mission #${missionId}`;
    },
    questItemName(id) {
      ensureLoaded();
      return questItemNames.get(Number(id)) || `Quest Item #${id}`;
    },
    card(cardId) {
      ensureLoaded();
      return cardMeta.get(Number(cardId)) || { name: `Card #${cardId}`, level: 0, killsRequired: 250, npcType: 0 };
    },
    totalCards() {
      ensureLoaded();
      return totalCards;
    },
  };
}

function statBytes(filePath) {
  try {
    const s = fs.statSync(filePath);
    return { exists: true, size: s.size, mtimeMs: s.mtimeMs, mtimeIso: s.mtime.toISOString() };
  } catch (_) {
    return { exists: false, size: 0, mtimeMs: 0, mtimeIso: null };
  }
}

function listBackups(backupDir) {
  try {
    if (!fs.existsSync(backupDir)) return [];
    return fs.readdirSync(backupDir)
      .filter((name) => name.toLowerCase().endsWith('.db'))
      .map((name) => {
        const full = path.join(backupDir, name);
        const st = statBytes(full);
        return {
          name,
          path: full,
          size: st.size,
          modifiedIso: st.mtimeIso,
          mtimeMs: st.mtimeMs,
        };
      })
      .sort((a, b) => b.mtimeMs - a.mtimeMs);
  } catch (_) {
    return [];
  }
}

function makeTempSnapshot(dbPath) {
  const dir = fs.mkdtempSync(path.join(os.tmpdir(), 'ffr-save-snap-'));
  const snapDb = path.join(dir, 'save.db');
  fs.copyFileSync(dbPath, snapDb);
  for (const suffix of ['-wal', '-shm']) {
    if (fs.existsSync(dbPath + suffix)) {
      try { fs.copyFileSync(dbPath + suffix, snapDb + suffix); } catch (_) {}
    }
  }
  return { dir, snapDb };
}

function removeDirQuiet(dir) {
  try { fs.rmSync(dir, { recursive: true, force: true }); } catch (_) {}
}

/**
 * Safely write a single self-contained `.db` backup without touching the live server's database handles.
 */
function createCleanBackup(dbPath, backupDir, label = 'manual') {
  if (!fs.existsSync(dbPath)) {
    throw new Error('No save.db file exists yet. Log in or create a character first.');
  }
  fs.mkdirSync(backupDir, { recursive: true });
  const now = new Date();
  const stamp = [
    now.getFullYear(),
    String(now.getMonth() + 1).padStart(2, '0'),
    String(now.getDate()).padStart(2, '0'),
    '-',
    String(now.getHours()).padStart(2, '0'),
    String(now.getMinutes()).padStart(2, '0'),
    String(now.getSeconds()).padStart(2, '0'),
  ].join('');
  const safeLabel = String(label || 'manual').replace(/[^a-zA-Z0-9_-]/g, '').slice(0, 24) || 'manual';
  const fileName = `save-${stamp}-${safeLabel}.db`;
  const destPath = path.join(backupDir, fileName);

  const { dir, snapDb } = makeTempSnapshot(dbPath);
  try {
    // Checkpoint WAL into the isolated temp copy so the backup is a single standalone .db file
    const DatabaseSync = getDatabaseSync();
    const db = new DatabaseSync(snapDb);
    try {
      db.exec('PRAGMA wal_checkpoint(TRUNCATE);');
      db.exec('PRAGMA journal_mode=DELETE;');
    } finally {
      db.close();
    }
    fs.copyFileSync(snapDb, destPath);
  } finally {
    removeDirQuiet(dir);
  }
  const st = statBytes(destPath);
  return { name: fileName, path: destPath, size: st.size, modifiedIso: st.mtimeIso };
}

function decodeCompletedMissions(blob) {
  const ids = [];
  if (!blob) return ids;
  const bytes = blob instanceof Uint8Array ? blob : Buffer.from(blob);
  for (let i = 0; i < bytes.length; i++) {
    const b = bytes[i];
    if (!b) continue;
    for (let bit = 0; bit < 8; bit++) {
      if ((b & (1 << bit)) !== 0) {
        ids.push(i * 8 + bit + 1);
      }
    }
  }
  return ids;
}

function formatHexColor(val) {
  const n = Number(val) | 0;
  if (n <= 0) return null;
  if (n > 255) return '#' + (n & 0xffffff).toString(16).padStart(6, '0').toUpperCase();
  return `Palette #${n}`;
}

function decodeItemRow(row, catalog, dyeMap, lockSet) {
  const type = Number(row.Type);
  const id = Number(row.ID);
  const opt = Number(row.Opt) >>> 0;
  const rawSlot = Number(row.Slot);
  const isGear = type >= 0 && type <= 6;
  const appearanceId = isGear ? ((opt >>> 16) & 0xffff) : 0;
  const enchantStage = isGear ? (opt & 0x7fff) : 0;
  const qty = isGear ? 1 : Math.max(1, opt);
  const dye = dyeMap.get(rawSlot) || 0;

  let section = 'bank';
  let localSlot = rawSlot - AEQUIP_COUNT - AINVEN_COUNT;
  let slotLabel = `Bank #${localSlot + 1}`;
  let isBonusBag = false;
  if (rawSlot < AEQUIP_COUNT) {
    section = 'equipped';
    localSlot = rawSlot;
    slotLabel = EQUIP_SLOT_NAMES[rawSlot] || `Equip #${rawSlot}`;
  } else if (rawSlot < AEQUIP_COUNT + AINVEN_COUNT) {
    section = 'inventory';
    localSlot = rawSlot - AEQUIP_COUNT;
    isBonusBag = localSlot >= AINVEN_BASE_COUNT;
    slotLabel = isBonusBag ? `Bag #${localSlot + 1} (Bonus)` : `Bag #${localSlot + 1}`;
  }

  return {
    rawSlot,
    section,
    localSlot,
    slotLabel,
    isBonusBag,
    type,
    typeName: ITEM_TYPE_NAMES[type] || `Type ${type}`,
    id,
    name: catalog.itemName(type, id),
    quantity: qty,
    enchant: enchantStage > 0 ? enchantStage : 0,
    appearanceId: appearanceId > 0 && appearanceId !== id ? appearanceId : 0,
    appearanceName: appearanceId > 0 && appearanceId !== id ? catalog.itemName(type, appearanceId) : null,
    crateLevel: type === 9 && Number(row.TimeLimit) > 0 && Number(row.TimeLimit) <= 36 ? Number(row.TimeLimit) : 0,
    dyeColor: dye ? '#' + (dye & 0xffffff).toString(16).padStart(6, '0').toUpperCase() : null,
    locked: lockSet.has(rawSlot),
  };
}

function safeAll(db, sql, ...params) {
  try {
    return db.prepare(sql).all(...params);
  } catch (_) {
    return [];
  }
}

function inspectSaveDatabase({ dbPath, saveDir, backupDir, storageMode, websiteRoot, catalog }) {
  const cat = catalog || createCatalog(websiteRoot);
  const dbStat = statBytes(dbPath);
  const walStat = statBytes(dbPath + '-wal');
  const shmStat = statBytes(dbPath + '-shm');
  const backups = listBackups(backupDir);

  const storage = {
    saveDir,
    dbPath,
    backupDir,
    mode: storageMode,
    exists: dbStat.exists,
    dbBytes: dbStat.size,
    walBytes: walStat.size,
    shmBytes: shmStat.size,
    totalBytes: dbStat.size + walStat.size + shmStat.size,
    modifiedIso: dbStat.mtimeIso,
    walActive: walStat.exists && walStat.size > 0,
    backups,
  };

  if (!dbStat.exists) {
    return {
      ok: true,
      empty: true,
      inspectedAt: new Date().toISOString(),
      storage,
      summary: {
        accounts: 0,
        characters: 0,
        totalTaros: 0,
        highestLevel: 0,
        totalNanos: 0,
        totalCardsUnlocked: 0,
        totalCardsAvailable: cat.totalCards(),
        totalItems: 0,
      },
      tableCounts: [],
      accounts: [],
      characters: [],
    };
  }

  // Snapshot into temp directory so we always read live WAL pages without holding locks on fusion.exe
  const { dir, snapDb } = makeTempSnapshot(dbPath);
  try {
    const DatabaseSync = getDatabaseSync();
    const db = new DatabaseSync(snapDb, { readOnly: true });
    try {
      const tables = safeAll(
        db,
        "SELECT name FROM sqlite_master WHERE type='table' AND name NOT LIKE 'sqlite_%' ORDER BY name;"
      ).map((r) => String(r.name));

      const tableCounts = tables.map((name) => {
        const quoted = '"' + name.replace(/"/g, '""') + '"';
        const row = safeAll(db, `SELECT COUNT(*) AS cnt FROM ${quoted};`)[0];
        return { name, rows: row ? Number(row.cnt) : 0 };
      });

      const accountsRaw = safeAll(
        db,
        'SELECT AccountID, Login, Selected, AccountLevel, Created, LastLogin, BannedUntil FROM Accounts ORDER BY AccountID ASC;'
      );
      const loginByAcc = new Map();
      const accounts = accountsRaw.map((a) => {
        const id = Number(a.AccountID);
        const login = String(a.Login || '');
        loginByAcc.set(id, login);
        const lvl = Number(a.AccountLevel);
        return {
          accountId: id,
          login,
          selectedSlot: Number(a.Selected),
          accountLevel: lvl,
          role: lvl <= 30 ? 'Admin / GM' : lvl <= 50 ? 'Moderator' : 'Player',
          createdIso: a.Created ? new Date(Number(a.Created) * 1000).toISOString() : null,
          lastLoginIso: a.LastLogin ? new Date(Number(a.LastLogin) * 1000).toISOString() : null,
        };
      });

      const playersRaw = safeAll(
        db,
        `SELECT PlayerID, AccountID, FirstName, LastName, Slot, Created, LastLogin, Level,
                Nano1, Nano2, Nano3, TutorialFlag, PayZoneFlag, XCoordinate, YCoordinate, ZCoordinate,
                Angle, HP, FusionMatter, Taros, BatteryW, BatteryN, Mentor, CurrentMissionID, Quests
         FROM Players ORDER BY AccountID ASC, Slot ASC, PlayerID ASC;`
      );

      let totalTaros = 0;
      let highestLevel = 0;
      let totalNanos = 0;
      let totalCardsUnlocked = 0;
      let totalItems = 0;

      const characters = playersRaw.map((p) => {
        const pid = Number(p.PlayerID);
        const accId = Number(p.AccountID);
        const fullName = [String(p.FirstName || '').trim(), String(p.LastName || '').trim()]
          .filter(Boolean)
          .join(' ');
        const level = Number(p.Level || 1);
        const taros = Number(p.Taros || 0);
        totalTaros += taros;
        if (level > highestLevel) highestLevel = level;

        const appRow = safeAll(db, 'SELECT * FROM Appearances WHERE PlayerID = ?;', pid)[0] || null;
        const dyeMap = new Map();
        for (const d of safeAll(db, 'SELECT SlotNum, Color FROM RebornItemDyes WHERE PlayerID = ?;', pid)) {
          dyeMap.set(Number(d.SlotNum), Number(d.Color));
        }
        const lockSet = new Set();
        for (const l of safeAll(db, 'SELECT SlotNum FROM RebornItemLocks WHERE PlayerID = ?;', pid)) {
          lockSet.add(Number(l.SlotNum));
        }

        const invRaw = safeAll(
          db,
          'SELECT Slot, Type, ID, Opt, TimeLimit FROM Inventory WHERE PlayerID = ? ORDER BY Slot ASC;',
          pid
        );
        const equipped = [];
        const inventory = [];
        const bank = [];
        for (const row of invRaw) {
          if (!Number(row.ID)) continue;
          const decoded = decodeItemRow(row, cat, dyeMap, lockSet);
          totalItems += 1;
          if (decoded.section === 'equipped') equipped.push(decoded);
          else if (decoded.section === 'inventory') inventory.push(decoded);
          else bank.push(decoded);
        }

        const questItems = safeAll(
          db,
          'SELECT Slot, ID, Opt FROM QuestItems WHERE PlayerID = ? ORDER BY Slot ASC;',
          pid
        )
          .filter((r) => Number(r.ID) > 0)
          .map((r) => ({
            slot: Number(r.Slot),
            id: Number(r.ID),
            name: cat.questItemName(r.ID),
            quantity: Math.max(1, Number(r.Opt)),
          }));

        const nanos = safeAll(
          db,
          'SELECT ID, Skill, Stamina FROM Nanos WHERE PlayerID = ? ORDER BY ID ASC;',
          pid
        )
          .filter((r) => Number(r.ID) > 0)
          .map((r) => {
            const meta = cat.nano(r.ID);
            return {
              id: Number(r.ID),
              name: meta.name,
              style: meta.type,
              level: meta.level,
              skillId: Number(r.Skill),
              skillName: cat.skillName(r.Skill),
              stamina: Number(r.Stamina),
            };
          });
        totalNanos += nanos.length;

        const equippedNanos = [p.Nano1, p.Nano2, p.Nano3]
          .map((id) => Number(id || 0))
          .filter((id) => id > 0)
          .map((id) => ({ id, name: cat.nano(id).name }));

        const activeQuests = safeAll(
          db,
          'SELECT TaskID, RemainingNPCCount1, RemainingNPCCount2, RemainingNPCCount3 FROM RunningQuests WHERE PlayerID = ?;',
          pid
        ).map((q) => {
          const info = cat.task(q.TaskID);
          return {
            taskId: Number(q.TaskID),
            missionId: info.missionId,
            missionName: info.missionName,
            objective: info.objective,
            remaining: [Number(q.RemainingNPCCount1), Number(q.RemainingNPCCount2), Number(q.RemainingNPCCount3)],
          };
        });

        const completedIds = decodeCompletedMissions(p.Quests);
        const completedRecent = completedIds.slice(-30).reverse().map((mid) => ({
          id: mid,
          name: cat.missionName(mid),
        }));

        const cardRows = safeAll(
          db,
          'SELECT CardID, Kills, Unlocked FROM RebornMonsterCards WHERE PlayerID = ? ORDER BY Unlocked DESC, Kills DESC, CardID ASC;',
          pid
        );
        const monsterCards = cardRows.map((c) => {
          const meta = cat.card(c.CardID);
          const unlocked = Number(c.Unlocked) !== 0;
          if (unlocked) totalCardsUnlocked += 1;
          return {
            cardId: Number(c.CardID),
            name: meta.name,
            level: meta.level,
            kills: Number(c.Kills),
            killsRequired: meta.killsRequired,
            unlocked,
          };
        });

        const collectionCountRow = safeAll(
          db,
          'SELECT COUNT(*) AS cnt FROM RebornItemCollection WHERE PlayerID = ?;',
          pid
        )[0];
        const attendanceRow = safeAll(
          db,
          'SELECT CycleStartDay, ClaimMask, LastClaimDay, Streak FROM RebornAttendance WHERE PlayerID = ?;',
          pid
        )[0] || null;
        const mail = safeAll(
          db,
          'SELECT MsgIndex, ReadFlag, SenderFirstName, SenderLastName, SubjectLine, Taros, SendTime FROM EmailData WHERE PlayerID = ? ORDER BY SendTime DESC;',
          pid
        ).map((m) => ({
          index: Number(m.MsgIndex),
          read: Number(m.ReadFlag) !== 0,
          from: [m.SenderFirstName, m.SenderLastName].filter(Boolean).join(' ').trim(),
          subject: String(m.SubjectLine || ''),
          taros: Number(m.Taros || 0),
          sentIso: m.SendTime ? new Date(Number(m.SendTime) * 1000).toISOString() : null,
        }));
        const racesCountRow = safeAll(
          db,
          'SELECT COUNT(*) AS cnt FROM RaceResults WHERE PlayerID = ?;',
          pid
        )[0];

        return {
          playerId: pid,
          accountId: accId,
          accountLogin: loginByAcc.get(accId) || `Account #${accId}`,
          name: fullName || `Hero #${pid}`,
          slot: Number(p.Slot),
          level,
          era: Number(p.PayZoneFlag) === 1 ? 'The Past' : 'The Future',
          tutorialDone: Number(p.TutorialFlag) !== 0,
          guide: GUIDE_NAMES[Number(p.Mentor)] || `Guide #${p.Mentor}`,
          hp: Number(p.HP),
          fusionMatter: Number(p.FusionMatter),
          taros,
          batteryW: Number(p.BatteryW),
          batteryN: Number(p.BatteryN),
          position: {
            x: Number(p.XCoordinate),
            y: Number(p.YCoordinate),
            z: Number(p.ZCoordinate),
            angle: Number(p.Angle),
          },
          currentMissionId: Number(p.CurrentMissionID || 0),
          currentMissionName: Number(p.CurrentMissionID) > 0 ? cat.missionName(p.CurrentMissionID) : null,
          createdIso: p.Created ? new Date(Number(p.Created) * 1000).toISOString() : null,
          lastLoginIso: p.LastLogin ? new Date(Number(p.LastLogin) * 1000).toISOString() : null,
          appearance: appRow ? {
            gender: Number(appRow.Gender) === 2 ? 'Female' : 'Male',
            faceStyle: Number(appRow.FaceStyle),
            hairStyle: Number(appRow.HairStyle),
            skinColor: Number(appRow.SkinColor),
            height: Number(appRow.Height),
            hairColor: formatHexColor(appRow.HairColor),
            hairColor2: formatHexColor(appRow.HairColor2),
            eyeColor: formatHexColor(appRow.EyeColor),
            eyeColor2: formatHexColor(appRow.EyeColor2),
          } : null,
          equippedNanos,
          nanos,
          equipped,
          inventory,
          bank,
          questItems,
          activeQuests,
          completedMissionsCount: completedIds.length,
          completedRecent,
          monsterCards,
          unlockedCardsCount: monsterCards.filter((c) => c.unlocked).length,
          totalCardsAvailable: cat.totalCards(),
          collectionCount: collectionCountRow ? Number(collectionCountRow.cnt) : 0,
          attendance: attendanceRow ? {
            streak: Number(attendanceRow.Streak || 0),
            claimMask: Number(attendanceRow.ClaimMask || 0),
          } : null,
          mail,
          raceRecordsCount: racesCountRow ? Number(racesCountRow.cnt) : 0,
        };
      });

      return {
        ok: true,
        empty: accounts.length === 0 && characters.length === 0,
        inspectedAt: new Date().toISOString(),
        storage,
        summary: {
          accounts: accounts.length,
          characters: characters.length,
          totalTaros,
          highestLevel,
          totalNanos,
          totalCardsUnlocked,
          totalCardsAvailable: cat.totalCards(),
          totalItems,
        },
        tableCounts,
        accounts,
        characters,
      };
    } finally {
      db.close();
    }
  } finally {
    removeDirQuiet(dir);
  }
}

module.exports = {
  createCatalog,
  inspectSaveDatabase,
  createCleanBackup,
  listBackups,
  AEQUIP_COUNT,
  AINVEN_BASE_COUNT,
  AINVEN_COUNT,
  ABANK_COUNT,
};
