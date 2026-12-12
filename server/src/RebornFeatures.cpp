#include "RebornFeatures.hpp"
#include "AvatarStyles.hpp"

#include "servers/CNShardServer.hpp"
#include "core/RebornStructs.hpp"
#include "db/internal.hpp"
#include "Player.hpp"
#include "PlayerManager.hpp"
#include "Items.hpp"
#include "Chunking.hpp"
#include "Missions.hpp"
#include "MobAI.hpp"
#include "NPCManager.hpp"
#include "Nanos.hpp"
#include "Abilities.hpp"
#include "Buffs.hpp"
#include "Chat.hpp"
#include "Rand.hpp"

#include <array>
#include <algorithm>
#include <map>
#include <set>
#include <unordered_map>
#include <unordered_set>
#include <vector>
#include <cstring>
#include <iostream>
#include <limits>
#include <ctime>
#include <fstream>
#include "settings.hpp"
#include <cmath>

namespace {

constexpr uint32_t REQ_PLAYER_INSPECT = 318767269;
constexpr uint32_t REQ_STUN_ESCAPE = 318767294;
constexpr uint32_t REQ_DASH = 318767295;
constexpr uint32_t REQ_ATTENDANCE = 318767270;
constexpr uint32_t REQ_CHEST_CONTENT = 318767271;
constexpr uint32_t REQ_RANKING_PAGE = 318767276;
constexpr uint32_t REQ_RANKING_PLAYER = 318767277;
constexpr uint32_t REQ_COLLECTION_REGISTER = 318767278;
constexpr uint32_t REQ_COLLECTION_UNREGISTER = 318767279;
constexpr uint32_t REQ_ITEM_LOCK = 318767280;
constexpr uint32_t REQ_PVP_INVITE = 318767281;
constexpr uint32_t REQ_PVP_ANSWER = 318767282;
constexpr uint32_t REQ_CARD_UNLOCK = 318767283;
constexpr uint32_t REQ_SET_DND = 318767284;
constexpr uint32_t REQ_SET_INSPECT = 318767285;
constexpr uint32_t REQ_SET_HIDE = 318767286;
constexpr uint32_t REQ_SET_BUDDY_WARP = 318767287;
constexpr uint32_t REQ_ITEM_DYE = 318767288;
constexpr uint32_t REQ_DISMANTLE = 318767290;
constexpr uint32_t REQ_STALL_READY = 318767249;
constexpr uint32_t REQ_STALL_CANCEL = 318767250;
constexpr uint32_t REQ_STALL_REGISTER_ITEM = 318767251;
constexpr uint32_t REQ_STALL_UNREGISTER_ITEM = 318767252;
constexpr uint32_t REQ_STALL_SALE_START = 318767253;
constexpr uint32_t REQ_STALL_ITEM_LIST = 318767254;
constexpr uint32_t REQ_STALL_ITEM_BUY = 318767255;
constexpr uint32_t REQ_STALL_SET_TITLE = 318767291;
constexpr uint32_t REQ_PC_RECUSTOMIZE = 318767292;
constexpr uint32_t REQ_STALL_PRICE_HINT = 318767293;

constexpr uint32_t REP_PLAYER_INSPECT = 822083888;
constexpr uint32_t REP_ATTENDANCE = 822083890;
constexpr uint32_t REP_CHEST_CONTENT = 822083891;
constexpr uint32_t REP_RANKING_PAGE = 822083896;
constexpr uint32_t REP_RANKING_PLAYER = 822083897;
constexpr uint32_t REP_PLAYER_STATS = 822083898;
constexpr uint32_t REP_COLLECTION_REGISTER = 822083899;
constexpr uint32_t REP_COLLECTION_UNREGISTER = 822083900;
constexpr uint32_t REP_COLLECTION_INFO = 822083901;
constexpr uint32_t REP_ITEM_LOCK_INFO = 822083903;
constexpr uint32_t REP_PVP_INVITE = 822083904;
constexpr uint32_t REP_PVP_START = 822083905;
constexpr uint32_t REP_PVP_END = 822083906;
constexpr uint32_t REP_CARD_INFO = 822083907;
constexpr uint32_t REP_CARD_UNLOCK = 822083908;
constexpr uint32_t REP_CARD_KILL = 822083909;
constexpr uint32_t REP_DND_STATE = 822083910;
constexpr uint32_t REP_HIDE_STATE = 822083911;
constexpr uint32_t REP_CARD_INSPECT = 822083912;
constexpr uint32_t REP_INSPECT_STATE = 822083913;
constexpr uint32_t REP_BUDDY_WARP_STATE = 822083915;
constexpr uint32_t REP_ITEM_DYE_INFO = 822083916;
constexpr uint32_t REP_PC_DYE_STATE = 822083917;
constexpr uint32_t REP_PC_TRADE_ITEM_DYE = 822083918;
constexpr uint32_t REP_FM_BOOST_INFO = 822083919;
constexpr uint32_t REP_WEEKLY_LIMIT_INFO = 822083920;
constexpr uint32_t REP_DISMANTLE_SUCC = 822083921;
constexpr uint32_t REP_DISMANTLE_FAIL = 822083922;
constexpr uint32_t REP_SERVER_TIME = 822083923;
constexpr uint32_t REP_TIME_BUFF_INFO = 822083924;
constexpr uint32_t REP_REPEAT_QUEST_FLAG = 822083925;
constexpr uint32_t REP_STALL_READY_SUCC = 822083847;
constexpr uint32_t REP_STALL_READY_FAIL = 822083848;
constexpr uint32_t REP_STALL_CANCEL_SUCC = 822083849;
constexpr uint32_t REP_STALL_CANCEL_FAIL = 822083850;
constexpr uint32_t REP_STALL_REGISTER_ITEM_SUCC = 822083851;
constexpr uint32_t REP_STALL_REGISTER_ITEM_FAIL = 822083852;
constexpr uint32_t REP_STALL_UNREGISTER_ITEM_SUCC = 822083853;
constexpr uint32_t REP_STALL_UNREGISTER_ITEM_FAIL = 822083854;
constexpr uint32_t REP_STALL_SALE_START_SUCC = 822083855;
constexpr uint32_t REP_STALL_SALE_START_FAIL = 822083856;
constexpr uint32_t REP_STALL_ITEM_LIST = 822083857;
constexpr uint32_t REP_STALL_ITEM_LIST_FAIL = 822083858;
constexpr uint32_t REP_STALL_ITEM_BUY_SUCC_BUYER = 822083859;
constexpr uint32_t REP_STALL_ITEM_BUY_SUCC_SELLER = 822083860;
constexpr uint32_t REP_STALL_ITEM_BUY_FAIL = 822083861;
constexpr uint32_t REP_STALL_INFO = 822083928;
constexpr uint32_t REP_PC_RECUSTOMIZE_SUCC = 822083929;
constexpr uint32_t REP_PC_RECUSTOMIZE_FAIL = 822083930;
constexpr uint32_t REP_STALL_PRICE_HINT = 822083933;

constexpr int COSTUME_DYE_ID = 185;
constexpr int REMOTE_NANO_ID = 128;
constexpr int REMOTE_BANK_ID = 129;
constexpr int REMOTE_MONKEY_ID = 131;
constexpr int MISSION_BOOSTER_ID = 186;
constexpr int MOB_BOOSTER_ID = 187;
constexpr int RACE_BOOSTER_ID = 188;
constexpr int SUPER_BOOSTER_ID = 189;
constexpr int SUPER_GUMBALL_POTION_ID = 190;
constexpr int PLAYER_STORE_OPENER_ID = 191;
constexpr int STYLE_CHANGER_ID = 192;
constexpr int BATTERY_ITEM_ID = 625;
constexpr int BATTERY_CHANGER_ID = 626;
constexpr int INVENTORY_SLOT_OPENER_ID = 627;
constexpr int TITLE_UNSPOKEN_PERSON_ID = 628;
constexpr int FM_POTION_S_ID = 631;
constexpr int FM_POTION_M_ID = 632;
constexpr int FM_POTION_L_ID = 633;
constexpr int BLOSSOM_ENERGY_ID = 634;
constexpr int RACING_SURPRISE_CRATE_ID = 2264;
std::map<int, int64_t> boosterDurations;

std::array<Reborn::AttendanceDay, 18> attendanceDays = {};
std::string attendanceTitle, attendanceDescription;
bool attendanceOpen = false;

struct CardDefinition {
    int id, killsRequired, itemType, itemId, dropChance;
    std::array<int, 4> stats;
};
std::vector<CardDefinition> cards;
std::unordered_map<int, int> npcToCard;
using ItemKey = std::pair<int, int>;
struct CollectionDefinition {
    std::set<ItemKey> items;
    std::array<int, 4> stats;
};
std::map<int, CollectionDefinition> collectionGroups;
std::set<ItemKey> collectionItems, dyeableItems;

struct SettingsState {
    bool loaded = false;
    int dnd = 0;
    int blockInspect = 0;
    int hideFlags = 0;
    int blockBuddyWarp = 0;
};

struct CardState {
    int kills = 0;
    int unlocked = 0;
};

std::unordered_map<int, SettingsState> settingsByPlayer;
std::unordered_map<int, std::map<int, CardState>> cardsByPlayer;
std::unordered_map<int, int> pendingPvp;
std::unordered_map<int, int> activePvp;
std::unordered_map<int, std::vector<Reborn::ItemBase>> collectionsByPlayer;
std::unordered_map<int, std::set<int>> locksByPlayer;
std::set<int> inventoryStateLoaded;
std::unordered_map<int, std::map<int, int>> dyesByPlayer;

struct StallListing {
    int inventorySlot = -1;
    sItemBase item = {};
    int price = 0;
    int dyeColor = 0;
};

struct StallSoldEntry {
    sItemBase item = {};
    int price = 0;
    int dyeColor = 0;
    int64_t soldAt = 0;
};

struct StallState {
    bool open = false;
    int openerSlot = -1;
    int earnings = 0;
    int64_t expiresAt = 0;
    int standX = 0;
    int standY = 0;
    int standZ = 0;
    int standAngle = 0;
    char16_t title[32] = {};
    std::map<int, StallListing> listings;
    std::vector<StallSoldEntry> soldItems;
};

std::unordered_map<int, StallState> stallsByPlayer;

bool writeInts(const char* sql, std::initializer_list<int64_t> values);

// Called within the player/inventory transaction; never acquires dbCrit again.
static bool writeStall(int playerId, const StallState& stall) {
    sqlite3_stmt* stmt = nullptr;
    if (sqlite3_prepare_v2(db,
        "INSERT INTO RebornPlayerStores(PlayerID,Open,OpenerSlot,Earnings,ExpiresAt,Title) VALUES(?,?,?,?,?,?) "
        "ON CONFLICT(PlayerID) DO UPDATE SET Open=excluded.Open,OpenerSlot=excluded.OpenerSlot,"
        "Earnings=excluded.Earnings,ExpiresAt=excluded.ExpiresAt,Title=excluded.Title;",
        -1, &stmt, nullptr) != SQLITE_OK)
        return false;
    sqlite3_bind_int(stmt, 1, playerId);
    sqlite3_bind_int(stmt, 2, stall.open ? 1 : 0);
    sqlite3_bind_int(stmt, 3, stall.openerSlot);
    sqlite3_bind_int(stmt, 4, stall.earnings);
    sqlite3_bind_int64(stmt, 5, stall.expiresAt);
    sqlite3_bind_blob(stmt, 6, stall.title, sizeof(stall.title), SQLITE_TRANSIENT);
    const bool saved = sqlite3_step(stmt) == SQLITE_DONE;
    sqlite3_finalize(stmt);
    if (!saved || !writeInts("DELETE FROM RebornPlayerStoreItems WHERE PlayerID=?;", {playerId}))
        return false;
    for (const auto& entry : stall.listings) {
        const StallListing& listing = entry.second;
        if (!writeInts(
            "INSERT INTO RebornPlayerStoreItems(PlayerID,ListNum,InventorySlot,ItemType,ItemID,ItemOpt,TimeLimit,Price,DyeColor) "
            "VALUES(?,?,?,?,?,?,?,?,?);", {playerId, entry.first, listing.inventorySlot,
                listing.item.iType, listing.item.iID, listing.item.iOpt, listing.item.iTimeLimit,
                listing.price, listing.dyeColor}))
            return false;
    }
    if (!writeInts("DELETE FROM RebornPlayerStoreSold WHERE PlayerID=?;", {playerId}))
        return false;
    const size_t maxSold = 32;
    const size_t startIdx = stall.soldItems.size() > maxSold ? stall.soldItems.size() - maxSold : 0;
    for (size_t i = startIdx; i < stall.soldItems.size(); ++i) {
        const StallSoldEntry& sold = stall.soldItems[i];
        if (!writeInts(
            "INSERT INTO RebornPlayerStoreSold(PlayerID,SoldSeq,ItemType,ItemID,ItemOpt,TimeLimit,Price,DyeColor,SoldAt) "
            "VALUES(?,?,?,?,?,?,?,?,?);", {playerId, static_cast<int64_t>(i - startIdx),
                sold.item.iType, sold.item.iID, sold.item.iOpt, sold.item.iTimeLimit,
                sold.price, sold.dyeColor, sold.soldAt}))
            return false;
    }
    return true;
}

static void loadPersistedStalls() {
    // openDatabase owns dbCrit and has created the schema before this runs.
    sqlite3_stmt* stmt = nullptr;
    if (sqlite3_prepare_v2(db,
        "SELECT PlayerID,Open,OpenerSlot,Earnings,ExpiresAt,Title FROM RebornPlayerStores WHERE ExpiresAt>?;",
        -1, &stmt, nullptr) == SQLITE_OK) {
        sqlite3_bind_int64(stmt, 1, std::time(nullptr));
        while (sqlite3_step(stmt) == SQLITE_ROW) {
            int playerId = sqlite3_column_int(stmt, 0);
            StallState& stall = stallsByPlayer[playerId];
            stall.open = sqlite3_column_int(stmt, 1) != 0;
            stall.openerSlot = sqlite3_column_int(stmt, 2);
            stall.earnings = sqlite3_column_int(stmt, 3);
            stall.expiresAt = sqlite3_column_int64(stmt, 4);
            const void* title = sqlite3_column_blob(stmt, 5);
            int bytes = sqlite3_column_bytes(stmt, 5);
            if (title != nullptr)
                memcpy(stall.title, title, std::min<int>(bytes, sizeof(stall.title)));
        }
        sqlite3_finalize(stmt);
    }
    if (sqlite3_prepare_v2(db,
        "SELECT PlayerID,ListNum,InventorySlot,ItemType,ItemID,ItemOpt,TimeLimit,Price,DyeColor FROM RebornPlayerStoreItems;",
        -1, &stmt, nullptr) == SQLITE_OK) {
        while (sqlite3_step(stmt) == SQLITE_ROW) {
            int playerId = sqlite3_column_int(stmt, 0);
            auto stall = stallsByPlayer.find(playerId);
            if (stall == stallsByPlayer.end())
                continue;
            StallListing listing;
            int listNum = sqlite3_column_int(stmt, 1);
            listing.inventorySlot = sqlite3_column_int(stmt, 2);
            listing.item.iType = sqlite3_column_int(stmt, 3);
            listing.item.iID = sqlite3_column_int(stmt, 4);
            listing.item.iOpt = sqlite3_column_int(stmt, 5);
            listing.item.iTimeLimit = sqlite3_column_int(stmt, 6);
            listing.price = sqlite3_column_int(stmt, 7);
            listing.dyeColor = sqlite3_column_int(stmt, 8);
            if (listNum < 0 || listNum >= _dCN_STREETSTALL__ITEMLIST_COUNT_MAX
                || listing.inventorySlot < 0 || listing.inventorySlot >= AINVEN_COUNT
                || listing.item.iID <= 0 || listing.item.iType < 0
                || listing.item.iOpt <= 0 || listing.price <= 0
                || listing.price > PC_CANDY_MAX)
                continue;
            stall->second.listings[listNum] = listing;
        }
        sqlite3_finalize(stmt);
    }
    if (sqlite3_prepare_v2(db,
        "SELECT PlayerID,ItemType,ItemID,ItemOpt,TimeLimit,Price,DyeColor,SoldAt "
        "FROM RebornPlayerStoreSold ORDER BY PlayerID,SoldSeq;",
        -1, &stmt, nullptr) == SQLITE_OK) {
        while (sqlite3_step(stmt) == SQLITE_ROW) {
            int playerId = sqlite3_column_int(stmt, 0);
            auto stall = stallsByPlayer.find(playerId);
            if (stall == stallsByPlayer.end())
                continue;
            StallSoldEntry sold;
            sold.item.iType = sqlite3_column_int(stmt, 1);
            sold.item.iID = sqlite3_column_int(stmt, 2);
            sold.item.iOpt = sqlite3_column_int(stmt, 3);
            sold.item.iTimeLimit = sqlite3_column_int(stmt, 4);
            sold.price = sqlite3_column_int(stmt, 5);
            sold.dyeColor = sqlite3_column_int(stmt, 6);
            sold.soldAt = sqlite3_column_int64(stmt, 7);
            if (sold.item.iID > 0 && sold.item.iType >= 0 && sold.item.iOpt > 0 && sold.price > 0)
                stall->second.soldItems.push_back(sold);
        }
        sqlite3_finalize(stmt);
    }
}

struct BoostState {
    int64_t questUntil = 0;
    int64_t mobUntil = 0;
    int64_t raceUntil = 0;
};

struct WeeklyState {
    int weekStart = 0;
    int remoteNanoUsed = 0;
    int racingCrateUsed = 0;
};

std::unordered_map<int, BoostState> boostsByPlayer;
std::unordered_map<int, WeeklyState> weeklyByPlayer;

struct AttendanceState {
    int cycleStartDay = 0;
    int claimMask = 0;
    int lastClaimDay = -1;
    int streak = 0;
};

void setText(char16_t* target, size_t capacity, const char* source) {
    size_t i = 0;
    for (; i + 1 < capacity && source[i] != '\0'; i++)
        target[i] = (unsigned char)source[i];
    target[i] = 0;
}

bool writeInts(const char* sql, std::initializer_list<int64_t> values) {
    sqlite3_stmt* stmt = nullptr;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr) != SQLITE_OK)
        return false;
    int index = 1;
    bool ok = true;
    for (int64_t value : values)
        ok = (sqlite3_bind_int64(stmt, index++, value) == SQLITE_OK) && ok;
    ok = ok && sqlite3_step(stmt) == SQLITE_DONE;
    sqlite3_finalize(stmt);
    return ok;
}

// The original UI labels and art survive. These offline objectives and rewards are reconstructed.
constexpr uint32_t DECEMBER_ACTION = 0x1300D301;
constexpr uint32_t DECEMBER_EXCHANGE_BUY = 0x1300D305;
constexpr uint32_t DECEMBER_EVENT_PROGRESS = 0x1300D306;
constexpr uint32_t DECEMBER_STATE = 0x3100D301;
constexpr uint32_t DECEMBER_TITLE_STATE = 0x3100D304;
constexpr uint32_t DECEMBER_EXTRAS_STATE = 0x3100D306;
constexpr int DECEMBER_SPECIAL_TITLE_MIN = 2001;
constexpr int DECEMBER_SPECIAL_TITLE_MAX = 2007;
constexpr int goals[][3] = {{4,0,0},{0,4,0},{0,0,1},{3,2,0},{2,0,1},{0,2,1},{2,2,1}};
enum class Activity { none = -1, defeat, power, mission };

struct TimedEventSpec {
    int id;
    int joinPts;
    int completePts;
    int minLv;
    int target;
    const char* name;
};
static const TimedEventSpec TIMED_EVENT_SPECS[7] = {
    { 0,  5, 20, 1,   40, "Matter Surge" },
    { 1,  5, 20, 1,   15, "Core Scramble" },
    { 2, 10, 40, 8, 4000, "Colossus Alert" },
    { 3,  5, 20, 1,    3, "Ghost Signal" },
    { 4,  5, 25, 4,    3, "Supply Run" },
    { 5, 10, 40, 8,    8, "Lab Lockdown" },
    { 6,  5, 20, 4,    1, "Overdrive Sprint" },
};

// Exact 24 Points Exchange Offers (Pages 1-3: 10 + 10 + 4) with per-account daily/weekly limits.
// limitType: 0 = No limit, 1 = Daily (00:00 UTC), 2 = Weekly (Monday 00:00 UTC)
struct ExchangeOffer {
    int32_t offerId;
    int16_t itemType;
    int16_t itemId;
    int32_t opt;
    int32_t pointCost;
    int32_t minLv;
    int32_t limitType;
    int32_t limitMax;
};
static const ExchangeOffer EXCHANGE_OFFERS[24] = {
    // Page 1 (1..10)
    {  1, 10,   79, 1, 1250, 10, 2,  1 }, // Dexlabs Inc Drone
    {  2, 10,   78, 1, 1250, 10, 2,  1 }, // Mandark Industries Drone
    {  3,  6,   68, 1,  500,  4, 2,  1 }, // Ultimatrix Back
    {  4,  4,  185, 1,  500, 10, 2,  1 }, // The Litch Horns
    {  5,  0,  723, 1,  350,  4, 0,  0 }, // Stop Sign Smasher
    {  6,  7,  190, 1,   25,  4, 1, 10 }, // Super Gumball Potion
    {  7,  7,  625, 1,   25,  4, 1,  5 }, // Battery
    {  8,  7,  626, 1,   50,  4, 1,  3 }, // Battery Changer
    {  9,  7,  155, 1,  120,  4, 2,  5 }, // Enchant Protection
    { 10,  7,  160, 1,   80,  4, 2,  5 }, // Enchant Booster
    // Page 2 (11..20)
    { 11,  7,  185, 1,  100,  4, 2,  5 }, // Costume Dye
    { 12,  7,  192, 1,  100,  1, 2,  1 }, // Style Changer
    { 13,  9, 2265, 1,   50, 10, 1,  1 }, // Common Vehicle Crate
    { 14,  7,  129, 1,   15, 10, 2, 10 }, // Remote Bank
    { 15,  7,  131, 1,   20, 10, 2, 10 }, // Remote Monkey Skyway
    { 16,  7,  128, 1,   25, 10, 2, 10 }, // Remote Nano Station
    { 17,  7,  627, 1,  250, 10, 2,  1 }, // Inventory Slot Opener
    { 18,  7,  628, 1,  250, 10, 0,  0 }, // Title - Unspoken Person
    { 19,  7,  188, 1,   50,  4, 2,  3 }, // Racing Booster
    { 20,  7,  629, 1,    5,  1, 1, 20 }, // Scorched Drive Gear
    // Page 3 (21..24)
    { 21,  7,  630, 1,   10,  1, 1, 20 }, // Cracked Drone Optic
    { 22,  7,  631, 1,    5,  4, 1, 10 }, // Fusion Matter Potion (S)
    { 23,  7,  632, 1,   10,  4, 1, 10 }, // Fusion Matter Potion (M)
    { 24,  7,  633, 1,   20,  4, 1, 10 }, // Fusion Matter Potion (L)
};

struct DecemberProgress {
    int hour = -1;
    int total[3] = {};
    int current[3] = {};
    int completed = 0;
    int title = 0;
};

struct DecemberExtrasState {
    bool loaded = false;
    int points = 0;
    int seededCompleted = 0;
    int todayDay = 0;
    int doneToday = 0;
    int eventHour = -1;
    int eventJoined = 0;
    int eventDone = 0;
    int eventProg = 0;
    int extraBagSlots = 0;
    int64_t blossomUntil = 0;
    int unspokenUnlocked = 0;
};

std::vector<std::array<int,4>> medalRules;
std::unordered_map<int,std::unordered_map<int,int64_t>> earnedMedals;
std::set<int> loadedMedals;
std::unordered_map<int,int> activeTitleByPlayer;
std::unordered_map<int,DecemberExtrasState> extrasByPlayer;
std::unordered_map<int,int> trackedEventByPlayer;
std::unordered_map<int,int> lastBuffMaskByPlayer;

constexpr int METRIC_COUNT = 66;
enum MedalMetricId : int32_t {
    M_KILLS           = 0,
    M_NANO_POWERS     = 1,
    M_MISSIONS        = 2,
    M_EVENTS          = 3,
    M_LEVEL           = 4,
    M_NANOS           = 5,
    M_GEAR_SCORE      = 6,
    M_COLLECTION      = 7,
    M_BOSS_KILLS      = 8,
    M_CRIT_HITS       = 9,
    M_LAIR_ENTRIES    = 10,
    M_DUEL_OR_BOSS    = 11,
    M_GROUP_KILLS     = 12,
    M_WARP_PINS       = 13,
    M_TRANSPORT_RIDES = 14,
    M_IZ_VISITS       = 15,
    M_FOOT_DIST       = 16,
    M_SECTORS         = 17,
    M_STORY_FUTURE    = 18,
    M_STORY_PAST      = 19,
    M_STORY_DOUBLE    = 20,
    M_DAILY_TASKS     = 21,
    M_CARDS           = 22,
    M_COLL_SHIRTS     = 23,
    M_COLL_OUTFITS    = 24,
    M_COLL_WEAPONS    = 25,
    M_COLL_HEAD       = 26,
    M_ITEMS_DYED      = 27,
    M_ITEMS_CRAFTED   = 28,
    M_RACES_FINISHED  = 29,
    M_RACE_PODS       = 30,
    M_RACE_GOLD       = 31,
    M_RACE_FAST       = 32,
    M_VEHICLES_OWNED  = 33,
    M_VEHICLE_RIDES   = 34,
    M_VEHICLE_DIST    = 35,
    M_TRADES          = 36,
    M_STORE_SALES     = 37,
    M_TAROS           = 38,
    M_VENDOR_BUYS     = 39,
    M_FUSION_MATTER   = 40,
    M_BUDDIES         = 41,
    M_SOCIAL_GROUPS   = 42,
    M_CHAT_MSGS       = 43,
    M_EMAILS_SENT     = 44,
    M_GIFTS_CLAIMED   = 45,
    M_PLAYTIME_MINS   = 46,
    M_ATTENDANCE_DAYS = 47,
    M_WPN_SWORD       = 48,
    M_WPN_GAUNTLET    = 49,
    M_WPN_HAMMER      = 50,
    M_WPN_PISTOL      = 51,
    M_WPN_RIFLE       = 52,
    M_WPN_ROCKET      = 53,
    M_WPN_THROWN      = 54,
    M_RARE_GEAR       = 55,
    M_ENCHANTED_GEAR  = 56,
    M_BAG_ITEMS       = 57,
    M_JUMPS           = 58,
    M_EMOTES          = 59,
    M_KNOCKOUTS       = 60,
    M_WATER_SWIM      = 61,
    M_UTC_EARLY_BIRD  = 62,
    M_UTC_NIGHT_OWL   = 63,
    M_HOVER_MINUTES   = 64,
    M_DEALS           = 65
};

struct MedalCounterCache {
    bool loaded = false;
    std::unordered_map<int32_t, int32_t> vals;
    std::unordered_set<int32_t> dirty;
    double footDistRem = 0.0;
    double vehDistRem = 0.0;
    std::unordered_set<uint64_t> sessionSectors;
};
std::unordered_map<int, MedalCounterCache> medalCountersByPlayer;

void loadState(int playerId);
void loadInventoryState(int playerId);

int popcount64(uint64_t bits) {
    int count = 0;
    while (bits != 0) {
        bits &= (bits - 1);
        ++count;
    }
    return count;
}

int countCompletedQuestBits(const Player* player) {
    if (!player) return 0;
    int count = 0;
    for (int i = 0; i < 16; ++i)
        count += popcount64(static_cast<uint64_t>(player->aQuestFlag[i]));
    return count;
}

int countRareEquipped(const Player* player) {
    if (!player) return 0;
    int count = 0;
    for (int i = 0; i <= 6; ++i) {
        const sItemBase& eq = player->Equip[i];
        if (eq.iID <= 0) continue;
        const Items::Item* item = Items::getItemData(eq.iID, eq.iType);
        if (item && item->rarity >= 2) ++count;
    }
    return count;
}

int countEnchantedEquipped(const Player* player) {
    if (!player) return 0;
    int count = 0;
    for (int i = 0; i <= 6; ++i) {
        const sItemBase& eq = player->Equip[i];
        if (eq.iID <= 0) continue;
        if ((eq.iOpt & 0xFFFF) > 1) ++count;
    }
    return count;
}

int countBagAndBankItems(const Player* player) {
    if (!player) return 0;
    int count = 0;
    for (int i = 0; i < AINVEN_COUNT; ++i)
        if (player->Inven[i].iID > 0) ++count;
    for (int i = 0; i < ABANK_COUNT; ++i)
        if (player->Bank[i].iID > 0) ++count;
    return count;
}

int countCollectionByMask(int playerId, uint32_t typeMask) {
    auto it = collectionsByPlayer.find(playerId);
    if (it == collectionsByPlayer.end()) return 0;
    int count = 0;
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    for (const auto& item : it->second) {
        if (item.iTimeLimit != 0 && item.iTimeLimit <= now) continue;
        if (item.iType >= 0 && item.iType < 32 && ((typeMask & (1u << item.iType)) != 0))
            ++count;
    }
    return count;
}

int countOwnedVehicles(const Player* player) {
    if (!player) return 0;
    std::unordered_set<int32_t> ids;
    if (EQUIP_SLOT_VEHICLE < AEQUIP_COUNT && player->Equip[EQUIP_SLOT_VEHICLE].iType == 10
        && player->Equip[EQUIP_SLOT_VEHICLE].iID > 0)
        ids.insert(player->Equip[EQUIP_SLOT_VEHICLE].iID);
    for (int i = 0; i < AINVEN_COUNT; ++i)
        if (player->Inven[i].iType == 10 && player->Inven[i].iID > 0)
            ids.insert(player->Inven[i].iID);
    for (int i = 0; i < ABANK_COUNT; ++i)
        if (player->Bank[i].iType == 10 && player->Bank[i].iID > 0)
            ids.insert(player->Bank[i].iID);
    const int collVeh = countCollectionByMask(player->iID, 1u << 10);
    return std::max<int>(static_cast<int>(ids.size()), collVeh);
}

int countBuddies(const Player* player) {
    if (!player) return 0;
    int count = 0;
    for (int i = 0; i < 50; ++i)
        if (player->buddyIDs[i] != 0 && !player->isBuddyBlocked[i]) ++count;
    return count;
}

int countWarpAndSkywayPins(const Player* player) {
    if (!player) return 0;
    int count = popcount64(static_cast<uint32_t>(player->iWarpLocationFlag));
    count += popcount64(static_cast<uint64_t>(player->aSkywayLocationFlag[0]));
    count += popcount64(static_cast<uint64_t>(player->aSkywayLocationFlag[1]));
    return count;
}

int countUnlockedCards(int playerId) {
    auto it = cardsByPlayer.find(playerId);
    if (it == cardsByPlayer.end()) return 0;
    int count = 0;
    for (const auto& kv : it->second)
        if (kv.second.unlocked) ++count;
    return count;
}

int countAttendanceClaimedLocked(int playerId) {
    if (db == nullptr) return 0;
    sqlite3_stmt* q = nullptr;
    int mask = 0;
    if (sqlite3_prepare_v2(db, "SELECT ClaimMask FROM RebornAttendance WHERE PlayerID=?;", -1, &q, nullptr) == SQLITE_OK) {
        sqlite3_bind_int(q, 1, playerId);
        if (sqlite3_step(q) == SQLITE_ROW) mask = sqlite3_column_int(q, 0);
        sqlite3_finalize(q);
    }
    return popcount64(static_cast<uint32_t>(mask));
}

int countOnlineMinutesLocked(int playerId) {
    if (db == nullptr) return 0;
    sqlite3_stmt* q = nullptr;
    int secs = 0;
    if (sqlite3_prepare_v2(db, "SELECT Seconds FROM DecemberOnline WHERE PlayerID=?;", -1, &q, nullptr) == SQLITE_OK) {
        sqlite3_bind_int(q, 1, playerId);
        if (sqlite3_step(q) == SQLITE_ROW) secs = sqlite3_column_int(q, 0);
        sqlite3_finalize(q);
    }
    return std::max(0, secs / 60);
}

MedalCounterCache& ensureCountersLoadedLocked(int playerId) {
    MedalCounterCache& cache = medalCountersByPlayer[playerId];
    if (cache.loaded || db == nullptr || playerId <= 0) return cache;
    sqlite3_stmt* q = nullptr;
    if (sqlite3_prepare_v2(db, "SELECT MetricID, Val FROM DecemberCounters WHERE PlayerID=?;", -1, &q, nullptr) == SQLITE_OK) {
        sqlite3_bind_int(q, 1, playerId);
        while (sqlite3_step(q) == SQLITE_ROW) {
            const int32_t mid = sqlite3_column_int(q, 0);
            const int32_t val = sqlite3_column_int(q, 1);
            if (mid >= 0 && mid < METRIC_COUNT && val > 0)
                cache.vals[mid] = val;
        }
        sqlite3_finalize(q);
    }
    cache.loaded = true;
    return cache;
}

int32_t getCounterVal(const MedalCounterCache& cache, int32_t metricId) {
    auto it = cache.vals.find(metricId);
    return it != cache.vals.end() ? it->second : 0;
}

void addCounterVal(MedalCounterCache& cache, int32_t metricId, int32_t delta) {
    if (delta <= 0) return;
    const int64_t cur = getCounterVal(cache, metricId);
    const int64_t next = std::min<int64_t>(INT32_MAX, cur + delta);
    if (next != cur) {
        cache.vals[metricId] = static_cast<int32_t>(next);
        cache.dirty.insert(metricId);
    }
}

void raiseCounterVal(MedalCounterCache& cache, int32_t metricId, int32_t val) {
    if (val <= 0) return;
    if (val > getCounterVal(cache, metricId)) {
        cache.vals[metricId] = val;
        cache.dirty.insert(metricId);
    }
}

void flushCountersLocked(int playerId) {
    auto it = medalCountersByPlayer.find(playerId);
    if (it == medalCountersByPlayer.end() || it->second.dirty.empty() || db == nullptr) return;
    sqlite3_stmt* q = nullptr;
    if (sqlite3_prepare_v2(db,
            "INSERT INTO DecemberCounters(PlayerID, MetricID, Val) VALUES(?, ?, ?) "
            "ON CONFLICT(PlayerID, MetricID) DO UPDATE SET Val=MAX(Val, excluded.Val);",
            -1, &q, nullptr) != SQLITE_OK)
        return;
    bool ok = true;
    for (int32_t mid : it->second.dirty) {
        sqlite3_reset(q);
        sqlite3_clear_bindings(q);
        sqlite3_bind_int(q, 1, playerId);
        sqlite3_bind_int(q, 2, mid);
        sqlite3_bind_int(q, 3, getCounterVal(it->second, mid));
        if (sqlite3_step(q) != SQLITE_DONE) {
            ok = false;
            break;
        }
    }
    sqlite3_finalize(q);
    if (ok) it->second.dirty.clear();
}

// Exact 5-slot/day UTC Weekly Schedule matching all 7 official Timed Events screenshots!
static constexpr int TIMED_SCHEDULE_HOURS[5] = { 1, 12, 16, 19, 22 };
static constexpr int TIMED_WEEKLY_GRID[7][5] = {
    { 0, 1, 3, 2, 6 }, // MON
    { 1, 6, 4, 5, 0 }, // TUE
    { 3, 0, 1, 2, 4 }, // WED
    { 6, 4, 0, 5, 1 }, // THU
    { 0, 3, 6, 2, 4 }, // FRI
    { 1, 6, 4, 5, 0 }, // SAT
    { 3, 0, 1, 2, 6 }, // SUN
};

int utcDayNow() {
    return static_cast<int>(static_cast<int64_t>(std::time(nullptr)) / 86400);
}

int currentScheduledEventIndex(bool* isLiveSlotOut = nullptr, int* secsRemainingOut = nullptr) {
    const std::time_t now = std::time(nullptr);
    std::tm utc = {};
#ifdef _WIN32
    gmtime_s(&utc, &now);
#else
    gmtime_r(&now, &utc);
#endif
    const int dayIdx = (utc.tm_wday + 6) % 7; // MON=0 .. SUN=6
    const int curHour = utc.tm_hour;
    for (int r = 0; r < 5; ++r) {
        if (TIMED_SCHEDULE_HOURS[r] == curHour) {
            if (isLiveSlotOut) *isLiveSlotOut = true;
            if (secsRemainingOut) *secsRemainingOut = std::max(0, 3600 - (utc.tm_min * 60 + utc.tm_sec));
            return TIMED_WEEKLY_GRID[dayIdx][r];
        }
    }
    if (isLiveSlotOut) *isLiveSlotOut = false;
    // Pick the exact upcoming scheduled event so client & server agree 100%!
    for (int dOff = 0; dOff < 7; ++dOff) {
        const int d = (dayIdx + dOff) % 7;
        for (int r = 0; r < 5; ++r) {
            const int diffMins = dOff * 1440 + (TIMED_SCHEDULE_HOURS[r] * 60 - (curHour * 60 + utc.tm_min));
            if (diffMins > 0) {
                if (secsRemainingOut) *secsRemainingOut = diffMins * 60;
                return TIMED_WEEKLY_GRID[d][r];
            }
        }
    }
    if (secsRemainingOut) *secsRemainingOut = 3600;
    return TIMED_WEEKLY_GRID[0][0];
}

int currentLiveEventIndex() {
    return currentScheduledEventIndex();
}

int activeEventForPlayer(int playerId) {
    auto it = trackedEventByPlayer.find(playerId);
    if (it != trackedEventByPlayer.end() && it->second >= 0 && it->second < 7)
        return it->second;
    bool liveNow = false;
    int idx = currentScheduledEventIndex(&liveNow);
    return liveNow ? idx : -1;
}

int currentWeekStart();
void sendPlayerStats(CNSocket* sock, Player* player);

int offerPeriodKey(int limitType) {
    if (limitType == 1) return utcDayNow();
    if (limitType == 2) return currentWeekStart();
    return 0;
}

bool isStoreBlessingActive(int playerId) {
    auto found = stallsByPlayer.find(playerId);
    return found != stallsByPlayer.end() && found->second.open
        && found->second.expiresAt > static_cast<int64_t>(std::time(nullptr));
}

// Assumes dbCrit is NOT held when called publicly; internal helper assumes dbCrit IS held.
DecemberExtrasState& loadExtrasLocked(int playerId) {
    DecemberExtrasState& st = extrasByPlayer[playerId];
    if (!st.loaded) {
        sqlite3_stmt* q = nullptr;
        if (sqlite3_prepare_v2(db,
            "SELECT Points,SeededCompleted,TodayDay,DoneToday,EventHour,EventJoined,EventDone,EventProg,"
            "ExtraBagSlots,BlossomUntil,UnspokenUnlocked FROM DecemberExtras WHERE PlayerID=?;",
            -1, &q, nullptr) == SQLITE_OK) {
            sqlite3_bind_int(q, 1, playerId);
            if (sqlite3_step(q) == SQLITE_ROW) {
                st.points = sqlite3_column_int(q, 0);
                st.seededCompleted = sqlite3_column_int(q, 1);
                st.todayDay = sqlite3_column_int(q, 2);
                st.doneToday = sqlite3_column_int(q, 3);
                st.eventHour = sqlite3_column_int(q, 4);
                st.eventJoined = sqlite3_column_int(q, 5);
                st.eventDone = sqlite3_column_int(q, 6);
                st.eventProg = sqlite3_column_int(q, 7);
                st.extraBagSlots = std::clamp(sqlite3_column_int(q, 8), 0, 10);
                st.blossomUntil = sqlite3_column_int64(q, 9);
                st.unspokenUnlocked = sqlite3_column_int(q, 10);
            }
            sqlite3_finalize(q);
        }
        st.loaded = true;
    }
    const int today = utcDayNow();
    if (st.todayDay != today) {
        st.todayDay = today;
        st.doneToday = 0;
    }
    const int curHour = static_cast<int>(std::time(nullptr) / 3600);
    if (st.eventHour != curHour) {
        st.eventHour = curHour;
        st.eventJoined = 0;
        st.eventDone = 0;
        st.eventProg = 0;
    }
    return st;
}

DecemberExtrasState loadExtrasCopy(int playerId) {
    std::lock_guard<std::mutex> lock(dbCrit);
    return loadExtrasLocked(playerId);
}

bool writeExtrasLocked(int playerId, const DecemberExtrasState& st) {
    return writeInts(
        "INSERT INTO DecemberExtras(PlayerID,Points,SeededCompleted,TodayDay,DoneToday,EventHour,"
        "EventJoined,EventDone,EventProg,ExtraBagSlots,BlossomUntil,UnspokenUnlocked) "
        "VALUES(?,?,?,?,?,?,?,?,?,?,?,?) "
        "ON CONFLICT(PlayerID) DO UPDATE SET Points=excluded.Points,SeededCompleted=excluded.SeededCompleted,"
        "TodayDay=excluded.TodayDay,DoneToday=excluded.DoneToday,EventHour=excluded.EventHour,"
        "EventJoined=excluded.EventJoined,EventDone=excluded.EventDone,EventProg=excluded.EventProg,"
        "ExtraBagSlots=excluded.ExtraBagSlots,BlossomUntil=excluded.BlossomUntil,"
        "UnspokenUnlocked=excluded.UnspokenUnlocked;",
        {playerId, st.points, st.seededCompleted, st.todayDay, st.doneToday, st.eventHour,
         st.eventJoined, st.eventDone, st.eventProg, st.extraBagSlots, st.blossomUntil, st.unspokenUnlocked});
}

void loadAccountOfferCountsLocked(int accountId, std::array<int32_t, 24>& counts) {
    counts.fill(0);
    if (accountId <= 0) return;
    sqlite3_stmt* q = nullptr;
    if (sqlite3_prepare_v2(db,
        "SELECT OfferID,PeriodKey,Bought FROM DecemberExchangeLimits WHERE AccountID=?;",
        -1, &q, nullptr) != SQLITE_OK) return;
    sqlite3_bind_int(q, 1, accountId);
    while (sqlite3_step(q) == SQLITE_ROW) {
        int offerId = sqlite3_column_int(q, 0);
        int pkey = sqlite3_column_int(q, 1);
        int bought = sqlite3_column_int(q, 2);
        if (offerId < 1 || offerId > 24) continue;
        const auto& off = EXCHANGE_OFFERS[offerId - 1];
        if (off.limitType == 0 || pkey == offerPeriodKey(off.limitType))
            counts[offerId - 1] = std::max(0, bought);
    }
    sqlite3_finalize(q);
}

int computePlayerGearScore(Player* player) {
    if (!player) return 0;
    int score = 0;
    for (int i = 0; i < 7; ++i) {
        if (player->Equip[i].iID > 0) {
            auto item = Items::getItemData(player->Equip[i].iID, player->Equip[i].iType);
            if (item) score += std::max(1, item->level);
        }
    }
    return score;
}

void ensureMedalsLoadedLocked(int playerId) {
    if (playerId <= 0 || loadedMedals.count(playerId) || db == nullptr) return;
    auto& earned = earnedMedals[playerId];
    sqlite3_stmt* s = nullptr;
    if (sqlite3_prepare_v2(db, "SELECT MedalID,EarnedAt FROM DecemberMedals WHERE PlayerID=?", -1, &s, nullptr) != SQLITE_OK)
        return;
    sqlite3_bind_int(s, 1, playerId);
    while (sqlite3_step(s) == SQLITE_ROW) {
        int mid = sqlite3_column_int(s, 0);
        int64_t ts = sqlite3_column_int64(s, 1);
        earned[mid] = ts > 0 ? ts : 1;
    }
    sqlite3_finalize(s);
    loadedMedals.insert(playerId);
}

int computeSpecialTitleMaskLocked(Player* player, const DecemberExtrasState& ex) {
    if (!player) return 0;
    ensureMedalsLoadedLocked(player->iID);
    int mask = 0;
    int totalKills = 0, completedEvents = 0;
    sqlite3_stmt* q = nullptr;
    if (sqlite3_prepare_v2(db, "SELECT Kills,Completed FROM DecemberActivities WHERE PlayerID=?;", -1, &q, nullptr) == SQLITE_OK) {
        sqlite3_bind_int(q, 1, player->iID);
        if (sqlite3_step(q) == SQLITE_ROW) {
            totalKills = sqlite3_column_int(q, 0);
            completedEvents = sqlite3_column_int(q, 1);
        }
        sqlite3_finalize(q);
    }
    if (player->level >= 4) mask |= (1 << 0);                                     // 2001 DexLabs Explorer
    if (totalKills >= 50) mask |= (1 << 1);                                       // 2002 Sugar Zombie
    if (player->Nanos[42].iID == 42 || player->level >= 6) mask |= (1 << 2);      // 2003 Double Shift Hero
    if (completedEvents >= 1 || ex.doneToday >= 1) mask |= (1 << 3);              // 2004 Winter Wanderer
    int unlockedCards = 0;
    auto cIt = cardsByPlayer.find(player->iID);
    if (cIt != cardsByPlayer.end()) {
        for (const auto& kv : cIt->second) if (kv.second.unlocked) { ++unlockedCards; break; }
    }
    if (unlockedCards >= 1) mask |= (1 << 4);                                     // 2005 Tread Head
    auto mIt = earnedMedals.find(player->iID);
    if (mIt != earnedMedals.end() && mIt->second.size() >= 10) mask |= (1 << 5);  // 2006 Community Legend
    if (ex.unspokenUnlocked != 0) mask |= (1 << 6);                               // 2007 Unspoken Person
    return mask;
}

void sendExtrasState(CNSocket* sock, Player* player) {
    if (!sock || !player) return;
    DecemberExtrasState st;
    std::array<int32_t, 24> bought = {};
    int specialMask = 0;
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        st = loadExtrasLocked(player->iID);
        loadAccountOfferCountsLocked(player->accountId, bought);
        specialMask = computeSpecialTitleMaskLocked(player, st);
    }
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    int eventSecsLeft = 0;
    const int schedIdx = currentScheduledEventIndex(nullptr, &eventSecsLeft);
    int storeSecs = 0;
    auto sIt = stallsByPlayer.find(player->iID);
    if (sIt != stallsByPlayer.end() && sIt->second.expiresAt > now)
        storeSecs = static_cast<int>(std::min<int64_t>(INT32_MAX, sIt->second.expiresAt - now));
    int32_t pkt[40] = {};
    pkt[0] = st.points;
    pkt[1] = std::clamp(st.doneToday, 0, 3);
    pkt[2] = schedIdx;
    pkt[3] = st.eventProg;
    pkt[4] = std::clamp(st.extraBagSlots, 0, 10);
    pkt[5] = static_cast<int32_t>(std::max<int64_t>(0, st.blossomUntil - now));
    pkt[6] = isStoreBlessingActive(player->iID) ? 1 : 0;
    pkt[7] = st.unspokenUnlocked ? 1 : 0;
    for (int i = 0; i < 24; ++i) pkt[8 + i] = bought[i];
    pkt[32] = player->maxHP;
    pkt[33] = player->pointDamage;
    pkt[34] = player->groupDamage;
    pkt[35] = player->defense;
    pkt[36] = computePlayerGearScore(player);
    pkt[37] = specialMask;
    pkt[38] = storeSecs;
    pkt[39] = eventSecsLeft;
    sock->sendPacket(pkt, DECEMBER_EXTRAS_STATE, sizeof(pkt));
}

int loadPlayerTitle(int playerId) {
    auto it = activeTitleByPlayer.find(playerId);
    if (it != activeTitleByPlayer.end()) return it->second;
    int titleId = 0;
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        sqlite3_stmt* q = nullptr;
        if (sqlite3_prepare_v2(db, "SELECT Title FROM DecemberActivities WHERE PlayerID=?", -1, &q, nullptr) == SQLITE_OK) {
            sqlite3_bind_int(q, 1, playerId);
            if (sqlite3_step(q) == SQLITE_ROW) titleId = sqlite3_column_int(q, 0);
            sqlite3_finalize(q);
        }
    }
    activeTitleByPlayer[playerId] = titleId;
    return titleId;
}

void sendTitleState(CNSocket* viewer, int playerId, int titleId) {
    if (!viewer || playerId <= 0) return;
    int32_t pkt[2] = { playerId, titleId };
    viewer->sendPacket(pkt, DECEMBER_TITLE_STATE, sizeof(pkt));
}

bool isAllowedSpecialTitle(Player* player, int titleId) {
    if (titleId < DECEMBER_SPECIAL_TITLE_MIN || titleId > DECEMBER_SPECIAL_TITLE_MAX || !player) return false;
    const int mask = computeSpecialTitleMaskLocked(player, loadExtrasLocked(player->iID));
    const int bit = titleId - DECEMBER_SPECIAL_TITLE_MIN;
    return (mask & (1 << bit)) != 0;
}

// Each rule has an original sprite ID, book section, metric (0..65) and target.
// Persists real EarnedAt Unix timestamp in DecemberMedals and evaluates all 66 metrics
// plus real UTC clock windows (670 Early Bird 06:00-08:00 UTC, 850 Night Owl 03:00-04:00 UTC).
// Caller MUST hold dbCrit and have pre-loaded loadState / loadInventoryState.
bool updateMedals(Player* p, const DecemberProgress& progress, bool flushDirtyCounters = true) {
    ensureMedalsLoadedLocked(p->iID);
    auto& earned = earnedMedals[p->iID];
    MedalCounterCache& counters = ensureCountersLoadedLocked(p->iID);

    int ownedNanos = 0;
    for (const auto& n : p->Nanos) if (n.iID > 0) ++ownedNanos;
    const int gearScore = computePlayerGearScore(p);
    const int questBits = countCompletedQuestBits(p);
    const int effectiveMissions = std::max(progress.total[2], questBits);
    const int collections = static_cast<int>(collectionsByPlayer[p->iID].size());
    const int collShirts  = countCollectionByMask(p->iID, 1u << 1);
    const int collOutfits = countCollectionByMask(p->iID, (1u << 2) | (1u << 3) | (1u << 6));
    const int collWeapons = countCollectionByMask(p->iID, 1u << 0);
    const int collHead    = countCollectionByMask(p->iID, (1u << 4) | (1u << 5));
    const int unlockedCards = countUnlockedCards(p->iID);
    const int attendance = countAttendanceClaimedLocked(p->iID);
    const int onlineMins = countOnlineMinutesLocked(p->iID);
    const int dyedNow = static_cast<int>(dyesByPlayer[p->iID].size());
    const int rareGear = countRareEquipped(p);
    const int enchGear = countEnchantedEquipped(p);
    const int bagItems = countBagAndBankItems(p);
    const int vehicles = countOwnedVehicles(p);
    const int buddies = countBuddies(p);
    const int warpPins = countWarpAndSkywayPins(p);

    if (p->money > getCounterVal(counters, M_TAROS))
        raiseCounterVal(counters, M_TAROS, p->money);
    if (p->fusionmatter > getCounterVal(counters, M_FUSION_MATTER))
        raiseCounterVal(counters, M_FUSION_MATTER, p->fusionmatter);
    if (dyedNow > getCounterVal(counters, M_ITEMS_DYED))
        raiseCounterVal(counters, M_ITEMS_DYED, dyedNow);
    if (onlineMins > getCounterVal(counters, M_PLAYTIME_MINS))
        raiseCounterVal(counters, M_PLAYTIME_MINS, onlineMins);

    const bool inPast = (p->level >= 4) || (p->mentor > 0);
    const bool inFutureOrStarted = (p->level >= 2) || (effectiveMissions >= 1) || inPast;
    const bool doubleShifted = inPast && (effectiveMissions >= 3 || p->mentor > 0 || p->level >= 6);

    const int trades = getCounterVal(counters, M_TRADES);
    const int storeSales = getCounterVal(counters, M_STORE_SALES);
    const int socialGroups = std::max(getCounterVal(counters, M_SOCIAL_GROUPS), p->group != nullptr ? 1 : 0);

    const std::time_t nowTs = std::time(nullptr);
    std::tm utc = {};
#ifdef _WIN32
    gmtime_s(&utc, &nowTs);
#else
    gmtime_r(&nowTs, &utc);
#endif

    std::array<int32_t, METRIC_COUNT> metrics = {};
    metrics[M_KILLS]           = progress.total[0];
    metrics[M_NANO_POWERS]     = progress.total[1];
    metrics[M_MISSIONS]        = effectiveMissions;
    metrics[M_EVENTS]          = progress.completed;
    metrics[M_LEVEL]           = p->level;
    metrics[M_NANOS]           = ownedNanos;
    metrics[M_GEAR_SCORE]      = gearScore;
    metrics[M_COLLECTION]      = collections;
    metrics[M_BOSS_KILLS]      = getCounterVal(counters, M_BOSS_KILLS);
    metrics[M_CRIT_HITS]       = getCounterVal(counters, M_CRIT_HITS);
    metrics[M_LAIR_ENTRIES]    = getCounterVal(counters, M_LAIR_ENTRIES);
    metrics[M_DUEL_OR_BOSS]    = getCounterVal(counters, M_DUEL_OR_BOSS);
    metrics[M_GROUP_KILLS]     = getCounterVal(counters, M_GROUP_KILLS);
    metrics[M_WARP_PINS]       = warpPins;
    metrics[M_TRANSPORT_RIDES] = getCounterVal(counters, M_TRANSPORT_RIDES);
    metrics[M_IZ_VISITS]       = getCounterVal(counters, M_IZ_VISITS);
    metrics[M_FOOT_DIST]       = getCounterVal(counters, M_FOOT_DIST);
    metrics[M_SECTORS]         = getCounterVal(counters, M_SECTORS);
    metrics[M_STORY_FUTURE]    = inFutureOrStarted ? 1 : 0;
    metrics[M_STORY_PAST]      = inPast ? 1 : 0;
    metrics[M_STORY_DOUBLE]    = doubleShifted ? 1 : 0;
    metrics[M_DAILY_TASKS]     = progress.completed + attendance;
    metrics[M_CARDS]           = unlockedCards;
    metrics[M_COLL_SHIRTS]     = collShirts;
    metrics[M_COLL_OUTFITS]    = collOutfits;
    metrics[M_COLL_WEAPONS]    = collWeapons;
    metrics[M_COLL_HEAD]       = collHead;
    metrics[M_ITEMS_DYED]      = std::max(dyedNow, getCounterVal(counters, M_ITEMS_DYED));
    metrics[M_ITEMS_CRAFTED]   = getCounterVal(counters, M_ITEMS_CRAFTED);
    metrics[M_RACES_FINISHED]  = getCounterVal(counters, M_RACES_FINISHED);
    metrics[M_RACE_PODS]       = getCounterVal(counters, M_RACE_PODS);
    metrics[M_RACE_GOLD]       = getCounterVal(counters, M_RACE_GOLD);
    metrics[M_RACE_FAST]       = getCounterVal(counters, M_RACE_FAST);
    metrics[M_VEHICLES_OWNED]  = std::max(vehicles, getCounterVal(counters, M_VEHICLE_RIDES) > 0 ? 1 : 0);
    metrics[M_VEHICLE_RIDES]   = getCounterVal(counters, M_VEHICLE_RIDES);
    metrics[M_VEHICLE_DIST]    = getCounterVal(counters, M_VEHICLE_DIST);
    metrics[M_TRADES]          = trades;
    metrics[M_STORE_SALES]     = storeSales;
    metrics[M_TAROS]           = std::max(p->money, getCounterVal(counters, M_TAROS));
    metrics[M_VENDOR_BUYS]     = getCounterVal(counters, M_VENDOR_BUYS);
    metrics[M_FUSION_MATTER]   = std::max(p->fusionmatter, getCounterVal(counters, M_FUSION_MATTER));
    metrics[M_BUDDIES]         = buddies;
    metrics[M_SOCIAL_GROUPS]   = socialGroups;
    metrics[M_CHAT_MSGS]       = getCounterVal(counters, M_CHAT_MSGS);
    metrics[M_EMAILS_SENT]     = getCounterVal(counters, M_EMAILS_SENT);
    metrics[M_GIFTS_CLAIMED]   = getCounterVal(counters, M_GIFTS_CLAIMED) + attendance;
    metrics[M_PLAYTIME_MINS]   = std::max(onlineMins, getCounterVal(counters, M_PLAYTIME_MINS));
    metrics[M_ATTENDANCE_DAYS] = attendance;
    metrics[M_WPN_SWORD]       = getCounterVal(counters, M_WPN_SWORD);
    metrics[M_WPN_GAUNTLET]    = getCounterVal(counters, M_WPN_GAUNTLET);
    metrics[M_WPN_HAMMER]      = getCounterVal(counters, M_WPN_HAMMER);
    metrics[M_WPN_PISTOL]      = getCounterVal(counters, M_WPN_PISTOL);
    metrics[M_WPN_RIFLE]       = getCounterVal(counters, M_WPN_RIFLE);
    metrics[M_WPN_ROCKET]      = getCounterVal(counters, M_WPN_ROCKET);
    metrics[M_WPN_THROWN]      = getCounterVal(counters, M_WPN_THROWN);
    metrics[M_RARE_GEAR]       = rareGear;
    metrics[M_ENCHANTED_GEAR]  = enchGear;
    metrics[M_BAG_ITEMS]       = bagItems;
    metrics[M_JUMPS]           = getCounterVal(counters, M_JUMPS);
    metrics[M_EMOTES]          = getCounterVal(counters, M_EMOTES);
    metrics[M_KNOCKOUTS]       = getCounterVal(counters, M_KNOCKOUTS);
    metrics[M_WATER_SWIM]      = getCounterVal(counters, M_WATER_SWIM);
    metrics[M_UTC_EARLY_BIRD]  = (utc.tm_hour >= 6 && utc.tm_hour < 8) ? 1 : 0;
    metrics[M_UTC_NIGHT_OWL]   = (utc.tm_hour == 3) ? 1 : 0;
    metrics[M_HOVER_MINUTES]   = getCounterVal(counters, M_HOVER_MINUTES);
    metrics[M_DEALS]           = trades + storeSales;

    bool changed = false;
    for (const auto& rule : medalRules) {
        if (earned.count(rule[0])) continue;
        bool pass = (rule[2] >= 0 && rule[2] < METRIC_COUNT && metrics[rule[2]] >= rule[3]);
        if (!pass && rule[0] == 670) pass = (utc.tm_hour >= 6 && utc.tm_hour < 8); // Early Bird: 06:00-08:00 UTC
        if (!pass && rule[0] == 850) pass = (utc.tm_hour == 3);                    // Night Owl: 03:00-04:00 UTC
        if (!pass) continue;
        if (writeInts("INSERT OR IGNORE INTO DecemberMedals(PlayerID,MedalID,EarnedAt) VALUES(?,?,?)", {p->iID, rule[0], static_cast<int64_t>(nowTs)})) {
            earned[rule[0]] = static_cast<int64_t>(nowTs);
            changed = true;
        }
    }
    if (flushDirtyCounters || changed)
        flushCountersLocked(p->iID);
    return changed;
}

bool meetsGoals(const DecemberProgress& s, const int* goal) {
    return s.current[0] >= goal[0] && s.current[1] >= goal[1] && s.current[2] >= goal[2];
}

void decemberState(CNSocket* sock, Activity activity = Activity::none, int selection = -1, bool deferDbIfNoMedal = false) {
    Player* player = PlayerManager::getPlayer(sock);
    if (!player) return;
    loadState(player->iID);
    loadInventoryState(player->iID);
    const auto now = std::time(nullptr);
    const int hour = static_cast<int>(now / 3600);
    const int index = currentScheduledEventIndex();
    const int* goal = goals[index];
    DecemberProgress s;
    std::vector<int32_t> medalPacket;
    bool titleChanged = false;
    bool newMedal = false;
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        sqlite3_stmt* query = nullptr;
        if (sqlite3_prepare_v2(db, "SELECT Hour,Kills,Powers,Missions,HourKills,HourPowers,HourMissions,Completed,Title FROM DecemberActivities WHERE PlayerID=?", -1, &query, nullptr) != SQLITE_OK) return;
        sqlite3_bind_int(query, 1, player->iID);
        int result = sqlite3_step(query);
        if (result == SQLITE_ROW) {
            s.hour = sqlite3_column_int(query, 0);
            for (int i = 0; i < 3; i++) {
                s.total[i] = sqlite3_column_int(query, 1+i);
                s.current[i] = sqlite3_column_int(query, 4+i);
            }
            s.completed = sqlite3_column_int(query, 7);
            s.title = sqlite3_column_int(query, 8);
        }
        sqlite3_finalize(query);
        if (result != SQLITE_ROW && result != SQLITE_DONE) return;
        if (s.hour != hour) {
            std::fill(std::begin(s.current), std::end(s.current), 0);
            s.hour = hour;
        }
        bool changed = false;
        if (activity != Activity::none) {
            const bool previouslyComplete = meetsGoals(s, goal);
            const int kind = static_cast<int>(activity);
            if (s.total[kind] < INT32_MAX) ++s.total[kind];
            if (s.current[kind] < goal[kind]) ++s.current[kind];
            if (!previouslyComplete && meetsGoals(s, goal) && s.completed < INT32_MAX) ++s.completed;
            changed = true;
        }
        // Sync completed events into spendable Timed Event Points (exact join + complete payout, preserving Completed!)
        DecemberExtrasState& ex = loadExtrasLocked(player->iID);
        bool extrasChanged = false;
        if (s.completed > ex.seededCompleted) {
            const int delta = s.completed - ex.seededCompleted;
            const auto& spec = TIMED_EVENT_SPECS[index];
            const int perEvent = spec.joinPts + spec.completePts;
            ex.points = static_cast<int>(std::min<int64_t>(INT32_MAX, static_cast<int64_t>(ex.points) + int64_t(delta) * perEvent));
            ex.doneToday = std::min(3, ex.doneToday + delta);
            ex.seededCompleted = s.completed;
            extrasChanged = true;
        }
        if (extrasChanged) writeExtrasLocked(player->iID, ex);

        newMedal = updateMedals(player, s, !deferDbIfNoMedal);
        const auto& medals = earnedMedals[player->iID];
        if (newMedal || (!deferDbIfNoMedal && activity == Activity::none)) {
            for (const auto& rule : medalRules) {
                medalPacket.insert(medalPacket.end(), rule.begin(), rule.end());
                auto mit = medals.find(rule[0]);
                int32_t tsVal = 0;
                if (mit != medals.end()) {
                    tsVal = mit->second > 1 ? static_cast<int32_t>(std::min<int64_t>(INT32_MAX, mit->second)) : 1;
                }
                medalPacket.push_back(tsVal);
            }
        }
        if ((selection == 0 || medals.count(selection) || isAllowedSpecialTitle(player, selection)) && selection != s.title) {
            s.title = selection;
            changed = true;
            titleChanged = true;
        }
        if (changed && !writeInts("INSERT OR REPLACE INTO DecemberActivities(PlayerID,Hour,Kills,Powers,Missions,HourKills,HourPowers,HourMissions,Completed,Title) VALUES(?,?,?,?,?,?,?,?,?,?)",
            {player->iID,hour,s.total[0],s.total[1],s.total[2],s.current[0],s.current[1],s.current[2],s.completed,s.title})) return;
        activeTitleByPlayer[player->iID] = s.title;
    }
    if (deferDbIfNoMedal && !newMedal && !titleChanged && activity == Activity::none)
        return;
    if (titleChanged) {
        int32_t tpkt[2] = { player->iID, s.title };
        sock->sendPacket(tpkt, DECEMBER_TITLE_STATE, sizeof(tpkt));
        PlayerManager::sendToViewable(sock, tpkt, DECEMBER_TITLE_STATE, sizeof(tpkt));
    }
    int32_t snapshot[] = {1,hour,static_cast<int>(now % 3600),index,goal[0],goal[1],goal[2],
        s.current[0],s.current[1],s.current[2],s.total[0],s.total[1],s.total[2],s.completed,s.title,0};
    sock->sendPacket(snapshot, DECEMBER_STATE, sizeof(snapshot));
    if (!medalPacket.empty()) sock->sendPacket(medalPacket.data(),0x3100D302,medalPacket.size()*sizeof(int32_t));
    if (newMedal || titleChanged || activity == Activity::none)
        sendPlayerStats(sock, player);
    sendExtrasState(sock, player);
}

void bumpMedalMetric(CNSocket* sock, int32_t metricId, int32_t delta, bool batched = false) {
    if (!sock || delta <= 0) return;
    Player* player = PlayerManager::getPlayer(sock);
    if (!player) return;
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        MedalCounterCache& cache = ensureCountersLoadedLocked(player->iID);
        addCounterVal(cache, metricId, delta);
    }
    decemberState(sock, Activity::none, -1, batched);
}

void decemberAction(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(int32_t)) return;
    int32_t selection;
    std::memcpy(&selection, data->buf, sizeof(selection));
    if (selection >= -1 && selection <= DECEMBER_SPECIAL_TITLE_MAX) decemberState(sock, Activity::none, selection);
}

void advanceTimedEvent(CNSocket* sock, Player* player, int eventId, int delta, bool silentStep = false) {
    if (!sock || !player || eventId < 0 || eventId >= 7) return;
    const auto& spec = TIMED_EVENT_SPECS[eventId];
    if (player->level < spec.minLv) {
        if (!silentStep)
            Chat::sendServerMessage(sock, std::string(spec.name) + " requires Level " + std::to_string(spec.minLv) + "+.");
        return;
    }
    trackedEventByPlayer[player->iID] = eventId;
    bool awardedJoin = false;
    bool awardedComplete = false;
    int newProg = 0;
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        DecemberExtrasState& ex = loadExtrasLocked(player->iID);
        if (!ex.eventJoined && ex.doneToday < 3) {
            ex.eventJoined = 1;
            ex.points = static_cast<int>(std::min<int64_t>(INT32_MAX, static_cast<int64_t>(ex.points) + spec.joinPts));
            awardedJoin = true;
        }
        if (delta > 0 && !ex.eventDone) {
            ex.eventProg = std::min(spec.target, ex.eventProg + delta);
            newProg = ex.eventProg;
            if (ex.eventProg >= spec.target) {
                ex.eventDone = 1;
                if (ex.doneToday < 3) {
                    ex.points = static_cast<int>(std::min<int64_t>(INT32_MAX, static_cast<int64_t>(ex.points) + spec.completePts));
                    ex.doneToday = std::min(3, ex.doneToday + 1);
                    awardedComplete = true;
                }
                ex.seededCompleted += 1;
                writeInts("UPDATE DecemberActivities SET Completed=Completed+1 WHERE PlayerID=?;", {player->iID});
            }
        }
        writeExtrasLocked(player->iID, ex);
    }
    if (awardedJoin)
        Chat::sendServerMessage(sock, std::string("[Timed Event] Joined ") + spec.name + " (+" + std::to_string(spec.joinPts) + " points)!");
    if (awardedComplete)
        Chat::sendServerMessage(sock, std::string("[Timed Event] Completed ") + spec.name + " (+" + std::to_string(spec.completePts) + " points)!");
    else if (!silentStep && delta > 0 && newProg > 0 && newProg < spec.target)
        Chat::sendServerMessage(sock, std::string("[Timed Event] ") + spec.name + " progress: " + std::to_string(newProg) + " / " + std::to_string(spec.target));
    decemberState(sock, Activity::none, -1);
}

void decemberEventProgress(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(int32_t)) return;
    Player* player = PlayerManager::getPlayer(sock);
    if (!player) return;
    int32_t packed = 0;
    std::memcpy(&packed, data->buf, sizeof(packed));
    const int eventId = (packed >> 16) & 0xFF;
    const int delta = std::clamp(packed & 0xFFFF, 0, 5000);
    advanceTimedEvent(sock, player, eventId, delta, false);
}

bool giveInventoryReward(CNSocket* sock, Player* player, const sItemBase& rewardItem, int npcType);

void decemberExchangeBuy(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(int32_t)) return;
    Player* player = PlayerManager::getPlayer(sock);
    if (!player) return;
    int32_t offerId = 0;
    std::memcpy(&offerId, data->buf, sizeof(offerId));
    if (offerId < 1 || offerId > 24) return;
    const ExchangeOffer& offer = EXCHANGE_OFFERS[offerId - 1];
    if (player->level < offer.minLv) {
        Chat::sendServerMessage(sock, "Requires Level " + std::to_string(offer.minLv) + "+.");
        return;
    }
    const int pkey = offerPeriodKey(offer.limitType);
    int curPoints = 0;
    int curBought = 0;
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        DecemberExtrasState& ex = loadExtrasLocked(player->iID);
        curPoints = ex.points;
        std::array<int32_t, 24> counts = {};
        loadAccountOfferCountsLocked(player->accountId, counts);
        curBought = counts[offerId - 1];
    }
    if (offer.limitType != 0 && curBought >= offer.limitMax) {
        Chat::sendServerMessage(sock, "Account purchase limit reached for this item.");
        return;
    }
    if (curPoints < offer.pointCost) {
        Chat::sendServerMessage(sock, "Not enough Timed Event Points.");
        return;
    }
    sItemBase reward = {};
    reward.iType = offer.itemType;
    reward.iID = offer.itemId;
    reward.iOpt = offer.opt;
    if (!giveInventoryReward(sock, player, reward, 0)) {
        Chat::sendServerMessage(sock, "Your inventory is full.");
        return;
    }
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        DecemberExtrasState& ex = loadExtrasLocked(player->iID);
        ex.points = std::max(0, ex.points - offer.pointCost);
        writeExtrasLocked(player->iID, ex);
        if (offer.limitType != 0 && player->accountId > 0) {
            writeInts(
                "INSERT INTO DecemberExchangeLimits(AccountID,OfferID,PeriodKey,Bought) VALUES(?,?,?,?) "
                "ON CONFLICT(AccountID,OfferID) DO UPDATE SET PeriodKey=excluded.PeriodKey,Bought=excluded.Bought;",
                {player->accountId, offerId, pkey, curBought + 1});
        }
    }
    sendExtrasState(sock, player);
    decemberState(sock, Activity::none, -1);
}

void sendInventoryReward(CNSocket* sock, Player* player, int slot, int npcType = 0) {
    const sItemBase& resultingItem = player->Inven[slot];
    std::array<uint8_t, sizeof(Reborn::RewardItem) + sizeof(Reborn::ItemReward)> buffer = {};
    auto* reward = reinterpret_cast<Reborn::RewardItem*>(buffer.data());
    auto* item = reinterpret_cast<Reborn::ItemReward*>(buffer.data() + sizeof(*reward));
    reward->m_iCandy = player->money;
    reward->m_iFusionMatter = player->fusionmatter;
    reward->m_iBatteryN = player->batteryN;
    reward->m_iBatteryW = player->batteryW;
    reward->iFatigue = 100;
    reward->iFatigue_Level = 1;
    reward->iNPC_TypeID = npcType;
    reward->iItemCnt = 1;
    item->sItem = Reborn::toWire(resultingItem);
    item->eIL = (int)Items::SlotType::INVENTORY;
    item->iSlotNum = slot;
    item->iNotify = 1;
    sock->sendPacket(buffer.data(), P_FE2CL_REP_REWARD_ITEM, buffer.size());
}

bool giveInventoryReward(CNSocket* sock, Player* player, const sItemBase& rewardItem, int npcType = 0) {
    Player staged = *player;
    int slot = Items::addItem(&staged, rewardItem);
    if (slot < 0 || !Database::updatePlayer(&staged))
        return false;
    player->Inven[slot] = staged.Inven[slot];
    sendInventoryReward(sock, player, slot, npcType);
    return true;
}

bool writeAttendanceState(int playerId, const AttendanceState& state) {
    return writeInts(
        "INSERT INTO RebornAttendance(PlayerID,CycleStartDay,ClaimMask,LastClaimDay,Streak) VALUES(?,?,?,?,?) "
        "ON CONFLICT(PlayerID) DO UPDATE SET CycleStartDay=excluded.CycleStartDay,ClaimMask=excluded.ClaimMask,"
        "LastClaimDay=excluded.LastClaimDay,Streak=excluded.Streak;",
        {playerId, state.cycleStartDay, state.claimMask, state.lastClaimDay, state.streak});
}

int attendanceDay() {
    return (int)((std::time(nullptr) - 6 * 60 * 60) / 86400);
}

bool visitAttendance(int playerId, AttendanceState& state) {
    const int today = attendanceDay();
    return Database::updatePlayers({}, [&] {
        sqlite3_stmt* stmt = nullptr;
        if (sqlite3_prepare_v2(db,
            "SELECT CycleStartDay,ClaimMask,LastClaimDay,Streak FROM RebornAttendance WHERE PlayerID=?;",
            -1, &stmt, nullptr) != SQLITE_OK)
            return false;
        sqlite3_bind_int(stmt, 1, playerId);
        int rc = sqlite3_step(stmt);
        if (rc == SQLITE_ROW) {
            state = {sqlite3_column_int(stmt, 0), sqlite3_column_int(stmt, 1),
                sqlite3_column_int(stmt, 2), sqlite3_column_int(stmt, 3)};
        }
        sqlite3_finalize(stmt);
        if (rc != SQLITE_ROW && rc != SQLITE_DONE)
            return false;
        // Preserve legacy claims; their highest milestone is the minimum
        // attendance credit required by the current table.
        for (int i = 0; i < 18; i++)
            if (state.claimMask & (1 << i))
                state.streak = std::max(state.streak, (int)attendanceDays[i].iDay);
        if (state.claimMask == (1 << 18) - 1 && state.lastClaimDay < today)
            state = {};
        if (state.lastClaimDay < today && attendanceOpen) {
            if (state.cycleStartDay == 0)
                state.cycleStartDay = today;
            state.lastClaimDay = today; // Historical column now records the last visit.
            state.streak = std::min(30, state.streak + 1);
        }
        return writeAttendanceState(playerId, state);
    });
}

void sendAttendanceEvent(CNSocket* sock, Player* player, const AttendanceState& state) {
    Reborn::AttendanceEvent response = {};
    response.iEventStatus = attendanceOpen;
    response.iPlayerDayStreak = state.streak;
    setText(response.iEventTitle, 128, attendanceTitle.c_str());
    setText(response.iEventDesc, 512, attendanceDescription.c_str());
    for (int i = 0; i < 18; i++) {
        response.aAttendanceDays[i] = attendanceDays[i];
        if (state.claimMask & (1 << i))
            response.aPlayerDayRewardArr[i] = 2;
        else if (attendanceOpen && state.streak >= attendanceDays[i].iDay
            && player->level >= attendanceDays[i].iReqLevel)
            response.aPlayerDayRewardArr[i] = 1;
    }
    sock->sendPacket(&response, REP_ATTENDANCE, sizeof(response));
}

void loadInventoryState(int playerId) {
    if (inventoryStateLoaded.find(playerId) != inventoryStateLoaded.end())
        return;
    std::lock_guard<std::mutex> lock(dbCrit);
    sqlite3_stmt* stmt = nullptr;
    sqlite3_prepare_v2(db,
        "SELECT ItemType,ItemID,ItemOpt,TimeLimit FROM RebornItemCollection WHERE PlayerID=? ORDER BY rowid;",
        -1, &stmt, nullptr);
    sqlite3_bind_int(stmt, 1, playerId);
    while (sqlite3_step(stmt) == SQLITE_ROW)
        collectionsByPlayer[playerId].push_back({
            (int16_t)sqlite3_column_int(stmt, 0), (int16_t)sqlite3_column_int(stmt, 1),
            sqlite3_column_int(stmt, 2), sqlite3_column_int(stmt, 3)});
    sqlite3_finalize(stmt);
    sqlite3_prepare_v2(db, "SELECT SlotNum FROM RebornItemLocks WHERE PlayerID=?;", -1, &stmt, nullptr);
    sqlite3_bind_int(stmt, 1, playerId);
    while (sqlite3_step(stmt) == SQLITE_ROW)
        locksByPlayer[playerId].insert(sqlite3_column_int(stmt, 0));
    sqlite3_finalize(stmt);
    sqlite3_prepare_v2(db, "SELECT SlotNum,Color FROM RebornItemDyes WHERE PlayerID=?;", -1, &stmt, nullptr);
    sqlite3_bind_int(stmt, 1, playerId);
    while (sqlite3_step(stmt) == SQLITE_ROW)
        dyesByPlayer[playerId][sqlite3_column_int(stmt, 0)] = sqlite3_column_int(stmt, 1);
    sqlite3_finalize(stmt);
    inventoryStateLoaded.insert(playerId);
}

int absoluteSlot(int type, int slot) {
    if (type == (int)Items::SlotType::EQUIP && slot >= 0 && slot < AEQUIP_COUNT)
        return slot;
    if (type == (int)Items::SlotType::INVENTORY && slot >= 0 && slot < AINVEN_COUNT)
        return AEQUIP_COUNT + slot;
    if (type == (int)Items::SlotType::BANK && slot >= 0 && slot < ABANK_COUNT)
        return AEQUIP_COUNT + AINVEN_COUNT + slot;
    return -1;
}

int currentWeekStart() {
    int64_t now = (int64_t)std::time(nullptr);
    int64_t days = now / 86400;
    int64_t monday = days - ((days + 3) % 7); // 1970-01-01 was Thursday
    return (int)(monday * 86400);
}

void loadTimedState(int playerId) {
    if (boostsByPlayer.find(playerId) != boostsByPlayer.end()) {
        WeeklyState& weekly = weeklyByPlayer[playerId];
        if (weekly.weekStart != currentWeekStart())
            weekly = {currentWeekStart(), 0, 0};
        return;
    }
    BoostState boost;
    WeeklyState weekly;
    weekly.weekStart = currentWeekStart();
    std::lock_guard<std::mutex> lock(dbCrit);
    sqlite3_stmt* stmt = nullptr;
    sqlite3_prepare_v2(db, "SELECT QuestUntil,MobUntil,RaceUntil FROM RebornBoosters WHERE PlayerID=?;", -1, &stmt, nullptr);
    sqlite3_bind_int(stmt, 1, playerId);
    if (sqlite3_step(stmt) == SQLITE_ROW) {
        boost.questUntil = sqlite3_column_int64(stmt, 0);
        boost.mobUntil = sqlite3_column_int64(stmt, 1);
        boost.raceUntil = sqlite3_column_int64(stmt, 2);
    }
    sqlite3_finalize(stmt);
    sqlite3_prepare_v2(db, "SELECT WeekStart,RemoteNanoUsed,RacingCrateUsed FROM RebornWeeklyLimits WHERE PlayerID=?;", -1, &stmt, nullptr);
    sqlite3_bind_int(stmt, 1, playerId);
    if (sqlite3_step(stmt) == SQLITE_ROW) {
        weekly.weekStart = sqlite3_column_int(stmt, 0);
        weekly.remoteNanoUsed = sqlite3_column_int(stmt, 1);
        weekly.racingCrateUsed = sqlite3_column_int(stmt, 2);
    }
    sqlite3_finalize(stmt);
    if (weekly.weekStart != currentWeekStart()) {
        weekly.weekStart = currentWeekStart();
        weekly.remoteNanoUsed = 0;
        weekly.racingCrateUsed = 0;
    }
    boostsByPlayer[playerId] = boost;
    weeklyByPlayer[playerId] = weekly;
}

bool writeBoostState(int playerId, const BoostState& boost) {
    return writeInts(
        "INSERT INTO RebornBoosters(PlayerID,QuestUntil,MobUntil,RaceUntil) VALUES(?,?,?,?) "
        "ON CONFLICT(PlayerID) DO UPDATE SET QuestUntil=excluded.QuestUntil,MobUntil=excluded.MobUntil,RaceUntil=excluded.RaceUntil;",
        {playerId, boost.questUntil, boost.mobUntil, boost.raceUntil});
}

bool writeWeeklyState(int playerId, const WeeklyState& weekly) {
    return writeInts(
        "INSERT INTO RebornWeeklyLimits(PlayerID,WeekStart,RemoteNanoUsed,RacingCrateUsed) VALUES(?,?,?,?) "
        "ON CONFLICT(PlayerID) DO UPDATE SET WeekStart=excluded.WeekStart,RemoteNanoUsed=excluded.RemoteNanoUsed,RacingCrateUsed=excluded.RacingCrateUsed;",
        {playerId, weekly.weekStart, weekly.remoteNanoUsed, weekly.racingCrateUsed});
}

void sendDyeInfo(CNSocket* sock, int playerId) {
    loadInventoryState(playerId);
    auto& dyes = dyesByPlayer[playerId];
    std::vector<uint8_t> data(sizeof(Reborn::ItemDyeInfo) + dyes.size() * sizeof(Reborn::DyeSlot), 0);
    reinterpret_cast<Reborn::ItemDyeInfo*>(data.data())->iCnt = (int)dyes.size();
    auto* out = reinterpret_cast<Reborn::DyeSlot*>(data.data() + sizeof(Reborn::ItemDyeInfo));
    size_t i = 0;
    for (auto& dye : dyes)
        out[i++] = {dye.first, dye.second};
    sock->sendPacket(data.data(), REP_ITEM_DYE_INFO, data.size());
}

Reborn::PCDyeState buildDyeState(Player* player) {
    loadInventoryState(player->iID);
    Reborn::PCDyeState state = {};
    state.iPC_ID = player->iID;
    for (int i = 0; i < AEQUIP_COUNT; i++) {
        auto found = dyesByPlayer[player->iID].find(i);
        state.aiDyeColors[i] = found == dyesByPlayer[player->iID].end() ? 0 : found->second;
    }
    return state;
}

void sendDyeState(CNSocket* sock, Player* player) {
    Reborn::PCDyeState state = buildDyeState(player);
    sock->sendPacket(&state, REP_PC_DYE_STATE, sizeof(state));
    PlayerManager::sendToViewable(sock, &state, REP_PC_DYE_STATE, sizeof(state));
}

void sendBoostInfo(CNSocket* sock, int playerId) {
    loadTimedState(playerId);
    int64_t now = (int64_t)std::time(nullptr);
    BoostState& state = boostsByPlayer[playerId];
    Reborn::FMBoostInfo info = {};
    info.iQuestTimeLeft = (int)std::max<int64_t>(0, state.questUntil - now);
    info.iMobTimeLeft = (int)std::max<int64_t>(0, state.mobUntil - now);
    info.iRaceTimeLeft = (int)std::max<int64_t>(0, state.raceUntil - now);
    info.iQuestFMPermille = 1250;
    info.iMobFMPermille = 1250;
    info.iMobTarosPermille = 1250;
    info.iRaceFMPermille = 1250;
    info.iRaceCoinPermille = 1200;
    sock->sendPacket(&info, REP_FM_BOOST_INFO, sizeof(info));
}

void sendWeeklyInfo(CNSocket* sock, int playerId) {
    loadTimedState(playerId);
    WeeklyState& state = weeklyByPlayer[playerId];
    std::array<Reborn::WeeklyLimit, 2> limits = {{
        {7, REMOTE_NANO_ID, state.remoteNanoUsed, 8},
        {9, RACING_SURPRISE_CRATE_ID, state.racingCrateUsed, 10}
    }};
    std::vector<uint8_t> data(sizeof(Reborn::WeeklyLimitInfo) + sizeof(limits), 0);
    auto* header = reinterpret_cast<Reborn::WeeklyLimitInfo*>(data.data());
    header->iCnt = (int)limits.size();
    header->iWeekStart = state.weekStart;
    std::memcpy(data.data() + sizeof(*header), limits.data(), sizeof(limits));
    sock->sendPacket(data.data(), REP_WEEKLY_LIMIT_INFO, data.size());
}

void sendCollectionInfo(CNSocket* sock, int playerId) {
    loadInventoryState(playerId);
    auto& items = collectionsByPlayer[playerId];
    std::vector<uint8_t> data(sizeof(Reborn::CollectionInfo) + items.size() * sizeof(Reborn::ItemBase), 0);
    reinterpret_cast<Reborn::CollectionInfo*>(data.data())->iItemCnt = (int)items.size();
    if (!items.empty())
        std::memcpy(data.data() + sizeof(Reborn::CollectionInfo), items.data(), items.size() * sizeof(Reborn::ItemBase));
    sock->sendPacket(data.data(), REP_COLLECTION_INFO, data.size());
}

void sendLockInfo(CNSocket* sock, int playerId) {
    loadInventoryState(playerId);
    auto& slots = locksByPlayer[playerId];
    std::vector<uint8_t> data(sizeof(Reborn::ItemLockInfo) + slots.size() * sizeof(Reborn::LockSlot), 0);
    reinterpret_cast<Reborn::ItemLockInfo*>(data.data())->iCnt = (int)slots.size();
    Reborn::LockSlot* output = reinterpret_cast<Reborn::LockSlot*>(data.data() + sizeof(Reborn::ItemLockInfo));
    size_t index = 0;
    for (int slot : slots)
        output[index++].iSlotNum = slot;
    sock->sendPacket(data.data(), REP_ITEM_LOCK_INFO, data.size());
}

void sendPlayerStats(CNSocket* sock, Player* player) {
    Items::setItemStats(player);
    Reborn::PlayerStats stats = {};
    stats.iID = player->iID;
    stats.iPointDamage = player->pointDamage;
    stats.iGroupDamage = player->groupDamage;
    stats.iDefense = player->defense;
    // The client uses index 0 for the weapon reflection/outline effect. Values
    // on items are stored as stage+1, while this packet expects visible +level.
    int weaponStage = player->Equip[0].iOpt & 0xffff;
    stats.aiEnchantLevels[0] = weaponStage > 0 ? weaponStage - 1 : 0;
    for (int i = 1; i < 3; i++)
        stats.aiEnchantLevels[i] = 0;
    sock->sendPacket(&stats, REP_PLAYER_STATS, sizeof(stats));
}

bool claimAttendance(CNSocket* sock, Player* player, AttendanceState& state, int requested, bool admin = false) {
    Player staged = *player;
    AttendanceState next = state;
    std::vector<int> slots;
    int granted = 0;
    for (int i = 0; i < 18; i++) {
        const auto& day = attendanceDays[i];
        if ((!admin && i != requested) || (next.claimMask & (1 << i))
            || (!admin && (!attendanceOpen || state.streak < day.iDay || player->level < day.iReqLevel)))
            continue;
        const auto& item = day.iDayRewardItem;
        std::vector<sItemBase> prizes{{item.iType, item.iID, item.iOpt, item.iTimeLimit}};
        Player candidate = staged;
        std::vector<int> daySlots;
        bool fits = (int64_t)candidate.money + day.iDayRewardTaros <= PC_CANDY_MAX;
        for (const auto& prize : prizes) {
            int slot = Items::addItem(&candidate, prize);
            if (slot < 0) { fits = false; break; }
            daySlots.push_back(slot);
        }
        if (!fits) break;
        std::copy(std::begin(candidate.Inven), std::end(candidate.Inven), staged.Inven);
        staged.money += day.iDayRewardTaros;
        next.claimMask |= 1 << i;
        slots.insert(slots.end(), daySlots.begin(), daySlots.end());
        granted++;
    }
    if (!granted || !Database::updatePlayers({&staged}, [&] { return writeAttendanceState(player->iID, next); }))
        return false;
    std::copy(std::begin(staged.Inven), std::end(staged.Inven), player->Inven);
    player->money = staged.money;
    state = next;
    for (int slot : slots)
        sendInventoryReward(sock, player, slot);
    bumpMedalMetric(sock, M_GIFTS_CLAIMED, granted, false);
    return true;
}

void attendance(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::AttendanceRequest))
        return;
    Player* player = PlayerManager::getPlayer(sock);
    AttendanceState state;
    if (player == nullptr || player->isTrading || !visitAttendance(player->iID, state))
        return;
    int requested = reinterpret_cast<Reborn::AttendanceRequest*>(data->buf)->reqAttendanceDay;
    if (requested >= 0 && requested < 18)
        claimAttendance(sock, player, state, requested);
    sendAttendanceEvent(sock, player, state);
}

void attendanceRollover(CNServer*, time_t) {
    static int lastDay = attendanceDay();
    const int today = attendanceDay();
    if (today == lastDay)
        return;
    lastDay = today;
    for (auto& pair : PlayerManager::players) {
        AttendanceState state;
        if (pair.second->initialLoadDone && visitAttendance(pair.second->iID, state))
            sendAttendanceEvent(pair.first, pair.second, state);
    }
}

void chestContent(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::ChestContentRequest))
        return;
    auto* request = reinterpret_cast<Reborn::ChestContentRequest*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    if (player == nullptr)
        return;
    const uint32_t packed = static_cast<uint32_t>(request->reqChestID);
    const int chestId = packed & 0xFFFF;
    const int slot = static_cast<int>(packed >> 16) - 1;
    int level = player->level;
    Reborn::ChestContent response = {};
    if (slot >= 0) {
        if (slot >= AINVEN_COUNT || player->Inven[slot].iType != 9
            || player->Inven[slot].iID != chestId || player->Inven[slot].iOpt <= 0) {
            sock->sendPacket(&response, REP_CHEST_CONTENT, sizeof(response));
            return;
        }
        const int stamp = player->Inven[slot].iTimeLimit;
        if (stamp > 0 && stamp <= 36)
            level = stamp;
    }
    const auto items = Items::getCrateContents(chestId, player->PCStyle.iGender, level);
    if (items.size() > std::size(response.aChestDropItems)) {
        std::cout << "[WARN] Crate preview exceeds protocol capacity: " << chestId << std::endl;
        sock->sendPacket(&response, REP_CHEST_CONTENT, sizeof(response));
        return;
    }
    for (size_t i = 0; i < items.size(); ++i)
        response.aChestDropItems[i] = Reborn::toWire(items[i]);
    sock->sendPacket(&response, REP_CHEST_CONTENT, sizeof(response));
}

void loadState(int playerId);
std::map<int, time_t> rankSession;

void checkpointRankTime(Player* player) {
    auto it = rankSession.find(player->iID);
    if (it == rankSession.end()) return;
    time_t now = std::time(nullptr);
    int seconds = static_cast<int>(std::max<time_t>(0, now-it->second));
    std::lock_guard<std::mutex> lock(dbCrit);
    if (writeInts("INSERT INTO DecemberOnline(PlayerID,Seconds) VALUES(?,?) ON CONFLICT(PlayerID) DO UPDATE SET Seconds=Seconds+excluded.Seconds",
        {player->iID,seconds})) it->second = now;
}
void checkpointOnline(CNServer*, time_t) {
    for (const auto& entry : PlayerManager::players) {
        CNSocket* sock = entry.first;
        Player* plr = entry.second;
        if (!plr) continue;
        checkpointRankTime(plr);
        if (!sock || !plr->initialLoadDone) continue;
        {
            std::lock_guard<std::mutex> lock(dbCrit);
            MedalCounterCache& cache = ensureCountersLoadedLocked(plr->iID);
            addCounterVal(cache, M_PLAYTIME_MINS, 1);
            if ((plr->iPCState & 8) != 0)
                addCounterVal(cache, M_HOVER_MINUTES, 1);
        }
        // Flush dirty batched counters and evaluate playtime + UTC clock windows (670 Early Bird, 850 Night Owl)
        decemberState(sock, Activity::none, -1, false);
    }
}
Player* rankingTarget(int id, Player& offline) {
    Player* online=PlayerManager::getPlayerFromID(id);
    if (online) return online;
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        sqlite3_stmt* s=nullptr;
        if (sqlite3_prepare_v2(db,"SELECT 1 FROM Players WHERE PlayerID=?",-1,&s,nullptr)!=SQLITE_OK) return nullptr;
        sqlite3_bind_int(s,1,id);
        bool found=sqlite3_step(s)==SQLITE_ROW;
        sqlite3_finalize(s);
        if (!found) return nullptr;
    }
    Database::getPlayer(&offline,id);
    return offline.iID==id ? &offline : nullptr;
}
void inspectDecemberMedals(CNSocket* sock, CNPacketData* data) {
    if(data->size!=sizeof(int32_t) || !PlayerManager::getPlayer(sock)) return;
    int32_t id;std::memcpy(&id,data->buf,sizeof(id));
    Player offline{};Player* p=rankingTarget(id,offline);
    if(!p) return;
    loadState(id);
    if(settingsByPlayer[id].blockInspect && p!=PlayerManager::getPlayer(sock)) return;
    std::vector<int32_t> ids={id};
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        sqlite3_stmt* query=nullptr;
        if(sqlite3_prepare_v2(db,"SELECT MedalID FROM DecemberMedals WHERE PlayerID=? ORDER BY MedalID LIMIT 247",-1,&query,nullptr)!=SQLITE_OK) return;
        sqlite3_bind_int(query,1,id);
        while(sqlite3_step(query)==SQLITE_ROW) ids.push_back(sqlite3_column_int(query,0));
        sqlite3_finalize(query);
    }
    sock->sendPacket(ids.data(),0x3100D303,ids.size()*sizeof(int32_t));
    sendTitleState(sock, id, loadPlayerTitle(id));
}
void rankingPage(CNSocket* sock, CNPacketData* data) {
    if (data->size!=sizeof(Reborn::RankingPageRequest) || !PlayerManager::getPlayer(sock)) return;
    auto req=reinterpret_cast<Reborn::RankingPageRequest*>(data->buf);
    if (req->reqCategory<0 || req->reqCategory>2) return;
    struct Row {std::string name;int level,fm,gear,seconds;};
    std::map<int,Row> rows;
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        sqlite3_stmt* s=nullptr;
        const char* sql="SELECT p.PlayerID,p.FirstName||' '||p.LastName,p.Level,p.FusionMatter,coalesce(t.Seconds,0),i.ID,i.Type "
            "FROM Players p LEFT JOIN DecemberOnline t ON t.PlayerID=p.PlayerID LEFT JOIN Inventory i ON i.PlayerID=p.PlayerID AND i.Slot>=0 AND i.Slot<7 WHERE p.FirstName<>''";
        if(sqlite3_prepare_v2(db,sql,-1,&s,nullptr)!=SQLITE_OK) return;
        while(sqlite3_step(s)==SQLITE_ROW) {
            int id=sqlite3_column_int(s,0);
            auto& r=rows[id];r.name=reinterpret_cast<const char*>(sqlite3_column_text(s,1));
            r.level=sqlite3_column_int(s,2);r.fm=sqlite3_column_int(s,3);r.seconds=sqlite3_column_int(s,4);
            if(sqlite3_column_type(s,5)!=SQLITE_NULL) {
                auto item=Items::getItemData(sqlite3_column_int(s,5),sqlite3_column_int(s,6));
                if(item) r.gear+=item->level;
            }
        }
        sqlite3_finalize(s);
    }
    for (const auto& entry : PlayerManager::players) {
        auto p=entry.second;auto it=rows.find(p->iID);if(it==rows.end()) continue;
        auto& r=it->second;r.level=p->level;r.fm=p->fusionmatter;r.gear=0;
        for(int i=0;i<7;++i) if(p->Equip[i].iID>0) {
            auto item=Items::getItemData(p->Equip[i].iID,p->Equip[i].iType);
            if(item) r.gear+=item->level;
        }
        auto start=rankSession.find(p->iID);
        if(start!=rankSession.end()) r.seconds+=std::max<time_t>(0,std::time(nullptr)-start->second);
    }
    std::vector<int> ids;for(auto& r:rows) ids.push_back(r.first);
    auto score=[&](const Row& r) {return req->reqCategory==0?r.level:req->reqCategory==1?r.gear:r.seconds;};
    std::stable_sort(ids.begin(),ids.end(),[&](int a,int b) {
        const Row& x=rows.at(a);const Row& y=rows.at(b);
        return score(x)!=score(y)?score(x)>score(y):x.fm>y.fm;
    });
    Reborn::RankingPage response={};
    response.iTotalPage=std::max(1,static_cast<int>((ids.size()+11)/12));
    response.iCurPage=std::clamp(req->reqPageNum,0,response.iTotalPage-1);
    size_t first=12u*response.iCurPage;
    for(size_t i=first;i<std::min(first+12,ids.size());++i) {
        auto& slot=response.aRankingSlots[i-first];auto& r=rows.at(ids[i]);
        slot.iID=ids[i];U8toU16(r.name,slot.szName,sizeof(slot.szName));
        slot.iRankValue1=score(r);slot.iRankValue2=req->reqCategory==0?r.fm:r.level;
    }
    sock->sendPacket(&response,REP_RANKING_PAGE,sizeof(response));
}

void rankingPlayer(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::RankingPlayerRequest))
        return;
    Player offline{};
    Player* target = rankingTarget(reinterpret_cast<Reborn::RankingPlayerRequest*>(data->buf)->iPlayerID,offline);
    if (target == nullptr) return;
    loadState(target->iID);
    if (settingsByPlayer[target->iID].blockInspect && target != PlayerManager::getPlayer(sock)) return;
    Reborn::RankingPlayer response = {};
    response.PCStyle = Reborn::toWire(target->PCStyle, target->rebornHairColor, target->rebornEyeColor,
        target->rebornHairColor2, target->rebornEyeColor2);
    for (int i = 0; i < AEQUIP_COUNT; i++)
        response.aEquip[i] = Reborn::toWire(target->Equip[i]);
    RebornFeatures::fillDyeColors(target->iID, response.aiDyeColors, AEQUIP_COUNT);
    sock->sendPacket(&response, REP_RANKING_PLAYER, sizeof(response));
}

void collectionRegister(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::CollectionRegisterRequest))
        return;
    Player* player = PlayerManager::getPlayer(sock);
    int slot = reinterpret_cast<Reborn::CollectionRegisterRequest*>(data->buf)->iSlotNum;
    if (player == nullptr || player->isTrading || slot < 0 || slot >= AINVEN_COUNT
        || player->Inven[slot].iID <= 0 || RebornFeatures::isInventorySlotLocked(player, slot))
        return;
    Reborn::ItemBase item = Reborn::toWire(player->Inven[slot]);
    if (!collectionItems.count({item.iType, item.iID})
        || (item.iTimeLimit > 0 && item.iTimeLimit <= std::time(nullptr)))
        return;
    auto& collection = collectionsByPlayer[player->iID];
    for (const auto& existing : collection)
        if (existing.iType == item.iType && existing.iID == item.iID)
            return;
    const int globalSlot = slot + AEQUIP_COUNT;
    int color = dyesByPlayer[player->iID].count(globalSlot) ? dyesByPlayer[player->iID][globalSlot] : 0;
    Player staged = *player;
    staged.Inven[slot] = {};
    if (!Database::updatePlayers({&staged}, [&] {
        return writeInts("INSERT INTO RebornItemCollection(PlayerID,ItemType,ItemID,ItemOpt,TimeLimit) VALUES(?,?,?,?,?);",
            {player->iID, item.iType, item.iID, item.iOpt, item.iTimeLimit})
            && writeInts("INSERT OR REPLACE INTO RebornCollectionDyes(PlayerID,ItemType,ItemID,Color) VALUES(?,?,?,?);",
                {player->iID, item.iType, item.iID, color})
            && writeInts("DELETE FROM RebornItemDyes WHERE PlayerID=? AND SlotNum=?;", {player->iID, globalSlot});
    }))
        return;
    player->Inven[slot] = {};
    collection.push_back(item);
    dyesByPlayer[player->iID].erase(globalSlot);
    Reborn::CollectionResult response = {slot, item};
    sock->sendPacket(&response, REP_COLLECTION_REGISTER, sizeof(response));
    sendDyeInfo(sock, player->iID);
    sendPlayerStats(sock, player);
    decemberState(sock, Activity::none, -1, true);
}

void collectionUnregister(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::CollectionUnregisterRequest))
        return;
    Player* player = PlayerManager::getPlayer(sock);
    if (player == nullptr || player->isTrading)
        return;
    int freeSlot = Items::findFreeSlot(player);
    if (freeSlot < 0)
        return;
    auto* request = reinterpret_cast<Reborn::CollectionUnregisterRequest*>(data->buf);
    loadInventoryState(player->iID);
    auto& items = collectionsByPlayer[player->iID];
    auto found = std::find_if(items.begin(), items.end(), [request](const Reborn::ItemBase& item) {
        return item.iType == request->iItemType && item.iID == request->iItemID;
    });
    if (found == items.end())
        return;
    Reborn::ItemBase item = *found;
    Player staged = *player;
    staged.Inven[freeSlot] = {item.iType, item.iID, item.iOpt, item.iTimeLimit};
    int color = 0;
    const int globalSlot = freeSlot + AEQUIP_COUNT;
    if (!Database::updatePlayers({&staged}, [&] {
        sqlite3_stmt* stmt = nullptr;
        if (sqlite3_prepare_v2(db, "SELECT Color FROM RebornCollectionDyes WHERE PlayerID=? AND ItemType=? AND ItemID=?;",
            -1, &stmt, nullptr) != SQLITE_OK)
            return false;
        sqlite3_bind_int(stmt, 1, player->iID);
        sqlite3_bind_int(stmt, 2, item.iType);
        sqlite3_bind_int(stmt, 3, item.iID);
        int rc = sqlite3_step(stmt);
        if (rc == SQLITE_ROW)
            color = sqlite3_column_int(stmt, 0);
        sqlite3_finalize(stmt);
        if (rc != SQLITE_ROW && rc != SQLITE_DONE)
            return false;
        return writeInts("DELETE FROM RebornItemCollection WHERE PlayerID=? AND ItemType=? AND ItemID=?;",
            {player->iID, item.iType, item.iID}) && sqlite3_changes(db) == 1
            && writeInts("DELETE FROM RebornCollectionDyes WHERE PlayerID=? AND ItemType=? AND ItemID=?;",
                {player->iID, item.iType, item.iID})
            && writeInts("INSERT OR REPLACE INTO RebornItemDyes(PlayerID,SlotNum,Color) VALUES(?,?,?);",
                {player->iID, globalSlot, color});
    }))
        return;
    player->Inven[freeSlot] = staged.Inven[freeSlot];
    items.erase(found);
    dyesByPlayer[player->iID][globalSlot] = color;
    Reborn::CollectionResult response = {freeSlot, item};
    sock->sendPacket(&response, REP_COLLECTION_UNREGISTER, sizeof(response));
    sendDyeInfo(sock, player->iID);
    sendPlayerStats(sock, player);
}

void setItemLock(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::ItemLockRequest))
        return;
    Player* player = PlayerManager::getPlayer(sock);
    auto* request = reinterpret_cast<Reborn::ItemLockRequest*>(data->buf);
    if (request->iSlotNum < 0 || request->iSlotNum >= AINVEN_COUNT)
        return;
    loadInventoryState(player->iID);
    // The request uses an inventory-local slot; the seed packet uses the
    // combined equip+inventory namespace expected by LockManager.SeedFromInfo.
    int globalSlot = request->iSlotNum + AEQUIP_COUNT;
    if (request->iLock)
        locksByPlayer[player->iID].insert(globalSlot);
    else
        locksByPlayer[player->iID].erase(globalSlot);
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        sqlite3_stmt* stmt = nullptr;
        if (request->iLock) {
            sqlite3_prepare_v2(db, "INSERT OR IGNORE INTO RebornItemLocks(PlayerID,SlotNum) VALUES(?,?);", -1, &stmt, nullptr);
        } else {
            sqlite3_prepare_v2(db, "DELETE FROM RebornItemLocks WHERE PlayerID=? AND SlotNum=?;", -1, &stmt, nullptr);
        }
        sqlite3_bind_int(stmt, 1, player->iID);
        sqlite3_bind_int(stmt, 2, globalSlot);
        sqlite3_step(stmt);
        sqlite3_finalize(stmt);
    }
    sendLockInfo(sock, player->iID);
}

const CardDefinition* findCard(int id) {
    for (const CardDefinition& card : cards)
        if (card.id == id)
            return &card;
    return nullptr;
}

void loadState(int playerId) {
    if (settingsByPlayer[playerId].loaded)
        return;

    std::lock_guard<std::mutex> lock(dbCrit);
    sqlite3_stmt* stmt = nullptr;
    sqlite3_prepare_v2(db, "SELECT DND, BlockInspect, HideFlags, BlockBuddyWarp FROM RebornPlayerSettings WHERE PlayerID = ?;", -1, &stmt, nullptr);
    sqlite3_bind_int(stmt, 1, playerId);
    if (sqlite3_step(stmt) == SQLITE_ROW) {
        settingsByPlayer[playerId].dnd = sqlite3_column_int(stmt, 0);
        settingsByPlayer[playerId].blockInspect = sqlite3_column_int(stmt, 1);
        settingsByPlayer[playerId].hideFlags = sqlite3_column_int(stmt, 2);
        settingsByPlayer[playerId].blockBuddyWarp = sqlite3_column_int(stmt, 3);
    }
    sqlite3_finalize(stmt);

    sqlite3_prepare_v2(db, "SELECT CardID, Kills, Unlocked FROM RebornMonsterCards WHERE PlayerID = ?;", -1, &stmt, nullptr);
    sqlite3_bind_int(stmt, 1, playerId);
    while (sqlite3_step(stmt) == SQLITE_ROW) {
        cardsByPlayer[playerId][sqlite3_column_int(stmt, 0)] =
            {sqlite3_column_int(stmt, 1), sqlite3_column_int(stmt, 2)};
    }
    sqlite3_finalize(stmt);
    settingsByPlayer[playerId].loaded = true;
}

void saveSettings(int playerId) {
    SettingsState& state = settingsByPlayer[playerId];
    std::lock_guard<std::mutex> lock(dbCrit);
    sqlite3_stmt* stmt = nullptr;
    sqlite3_prepare_v2(db,
        "INSERT INTO RebornPlayerSettings(PlayerID,DND,BlockInspect,HideFlags,BlockBuddyWarp) VALUES(?,?,?,?,?) "
        "ON CONFLICT(PlayerID) DO UPDATE SET DND=excluded.DND,BlockInspect=excluded.BlockInspect,"
        "HideFlags=excluded.HideFlags,BlockBuddyWarp=excluded.BlockBuddyWarp;",
        -1, &stmt, nullptr);
    sqlite3_bind_int(stmt, 1, playerId);
    sqlite3_bind_int(stmt, 2, state.dnd);
    sqlite3_bind_int(stmt, 3, state.blockInspect);
    sqlite3_bind_int(stmt, 4, state.hideFlags);
    sqlite3_bind_int(stmt, 5, state.blockBuddyWarp);
    sqlite3_step(stmt);
    sqlite3_finalize(stmt);
}

bool writeCard(int playerId, int cardId, const CardState& state) {
    return writeInts(
        "INSERT INTO RebornMonsterCards(PlayerID,CardID,Kills,Unlocked) VALUES(?,?,?,?) "
        "ON CONFLICT(PlayerID,CardID) DO UPDATE SET Kills=excluded.Kills,Unlocked=excluded.Unlocked;",
        {playerId, cardId, state.kills, state.unlocked});
}

void sendCardInfo(CNSocket* sock, int playerId, uint32_t packetId) {
    loadState(playerId);
    const size_t size = sizeof(Reborn::MonsterCardInfo) + std::size(cards) * sizeof(Reborn::MonsterCardState);
    std::vector<uint8_t> buffer(size, 0);
    auto* header = reinterpret_cast<Reborn::MonsterCardInfo*>(buffer.data());
    auto* states = reinterpret_cast<Reborn::MonsterCardState*>(buffer.data() + sizeof(*header));
    header->iCardCnt = (int)std::size(cards);
    for (size_t i = 0; i < std::size(cards); i++) {
        const CardState& state = cardsByPlayer[playerId][cards[i].id];
        states[i] = {cards[i].id, state.kills, state.unlocked};
    }
    sock->sendPacket(buffer.data(), packetId, buffer.size());
}

bool hasCardItem(Player* player, const CardDefinition& card, int* foundSlot = nullptr) {
    for (int i = 0; i < AINVEN_COUNT; i++) {
        if (player->Inven[i].iType == card.itemType && player->Inven[i].iID == card.itemId
            && player->Inven[i].iOpt > 0
            && (foundSlot == nullptr || !RebornFeatures::isInventorySlotLocked(player, i))) {
            if (foundSlot != nullptr)
                *foundSlot = i;
            return true;
        }
    }
    return false;
}

void giveCardItem(CNSocket* sock, Player* player, const CardDefinition& card, int npcType) {
    if (!hasCardItem(player, card)) {
        sItemBase item = {(int16_t)card.itemType, (int16_t)card.itemId, 1, 0};
        giveInventoryReward(sock, player, item, npcType);
    }
}

void setDnd(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::IntState))
        return;
    Player* player = PlayerManager::getPlayer(sock);
    loadState(player->iID);
    settingsByPlayer[player->iID].dnd = reinterpret_cast<Reborn::IntState*>(data->buf)->value != 0;
    saveSettings(player->iID);
    Reborn::IntState reply = {settingsByPlayer[player->iID].dnd};
    sock->sendPacket(&reply, REP_DND_STATE, sizeof(reply));
}

void setInspect(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::IntState))
        return;
    Player* player = PlayerManager::getPlayer(sock);
    loadState(player->iID);
    settingsByPlayer[player->iID].blockInspect = reinterpret_cast<Reborn::IntState*>(data->buf)->value != 0;
    saveSettings(player->iID);
    Reborn::IntState reply = {settingsByPlayer[player->iID].blockInspect};
    sock->sendPacket(&reply, REP_INSPECT_STATE, sizeof(reply));
}

void setHide(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::HideEquipRequest))
        return;
    Player* player = PlayerManager::getPlayer(sock);
    auto* request = reinterpret_cast<Reborn::HideEquipRequest*>(data->buf);
    if (request->iEquipSlotNum < 4 || request->iEquipSlotNum > 6)
        return;
    loadState(player->iID);
    int bit = 1 << request->iEquipSlotNum;
    if (request->iHide)
        settingsByPlayer[player->iID].hideFlags |= bit;
    else
        settingsByPlayer[player->iID].hideFlags &= ~bit;
    saveSettings(player->iID);
    Reborn::IntState reply = {settingsByPlayer[player->iID].hideFlags};
    sock->sendPacket(&reply, REP_HIDE_STATE, sizeof(reply));

    Reborn::EquipChange appearance = {};
    appearance.iPC_ID = player->iID;
    appearance.iEquipSlotNum = request->iEquipSlotNum;
    if (!request->iHide)
        appearance.EquipSlotItem = Reborn::toWire(player->Equip[request->iEquipSlotNum]);
    PlayerManager::sendToViewable(
        sock, &appearance, P_FE2CL_PC_EQUIP_CHANGE, sizeof(appearance));
}

void setBuddyWarp(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::IntState))
        return;
    Player* player = PlayerManager::getPlayer(sock);
    if (player == nullptr)
        return;
    loadState(player->iID);
    settingsByPlayer[player->iID].blockBuddyWarp =
        reinterpret_cast<Reborn::IntState*>(data->buf)->value != 0;
    saveSettings(player->iID);
    Reborn::IntState reply = {settingsByPlayer[player->iID].blockBuddyWarp};
    sock->sendPacket(&reply, REP_BUDDY_WARP_STATE, sizeof(reply));
}

void inspectPlayer(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::PlayerInspectRequest))
        return;
    int targetId = reinterpret_cast<Reborn::PlayerInspectRequest*>(data->buf)->reqCharacterID;
    Player offline{};
    Player* target = rankingTarget(targetId,offline);
    if (target == nullptr)
        return;
    loadState(targetId);
    if (settingsByPlayer[targetId].blockInspect && target != PlayerManager::getPlayer(sock))
        return;

    Reborn::PlayerInspect response = {};
    response.reqCharacterID = (int8_t)targetId;
    response.iUserLevel = target->accountLevel;
    response.iLevel = target->level;
    response.iHP = target->HP;
    response.iHealth = target->HP;
    response.iBatteryW = target->batteryW;
    response.iBatteryN = target->batteryN;
    response.PCStyle = Reborn::toWire(target->PCStyle, target->rebornHairColor, target->rebornEyeColor,
        target->rebornHairColor2, target->rebornEyeColor2);
    for (int i = 0; i < AEQUIP_COUNT; i++)
        response.aEquip[i] = Reborn::toWire(target->Equip[i]);
    RebornFeatures::fillDyeColors(target->iID, response.aiDyeColors, AEQUIP_COUNT);
    for (int i = 0; i < 42; i++)
        response.aNanoBank[i] = target->Nanos[i];
    for (int i = 0; i < 3; i++)
        response.aNanoSlots[i] = target->equippedNanos[i];
    response.iFusionMatter = target->fusionmatter;
    response.iGuide = target->mentor;
    response.iPointDamage = target->pointDamage;
    response.iGroupDamage = target->groupDamage;
    response.iDefense = target->defense;
    response.iHideEquip = settingsByPlayer[targetId].hideFlags;
    sock->sendPacket(&response, REP_PLAYER_INSPECT, sizeof(response));
    sendCardInfo(sock, targetId, REP_CARD_INSPECT);
}

void unlockCard(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::MonsterCardUnlockRequest))
        return;
    Player* player = PlayerManager::getPlayer(sock);
    int cardId = reinterpret_cast<Reborn::MonsterCardUnlockRequest*>(data->buf)->iCardID;
    const CardDefinition* card = findCard(cardId);
    if (card == nullptr)
        return;
    loadState(player->iID);
    CardState& state = cardsByPlayer[player->iID][cardId];
    int slot = -1;
    if (state.unlocked || state.kills < card->killsRequired || !hasCardItem(player, *card, &slot))
        return;
    if (player->isTrading)
        return;
    Player staged = *player;
    if (--staged.Inven[slot].iOpt <= 0)
        staged.Inven[slot] = {};
    CardState next = state;
    next.unlocked = 1;
    if (!Database::updatePlayers({&staged}, [&] { return writeCard(player->iID, cardId, next); }))
        return;
    player->Inven[slot] = staged.Inven[slot];
    state = next;
    Reborn::ItemUseSuccess used = {};
    used.iPC_ID = player->iID;
    used.eIL = (int)Items::SlotType::INVENTORY;
    used.iSlotNum = slot;
    used.RemainItem = Reborn::toWire(player->Inven[slot]);
    sock->sendPacket(&used, P_FE2CL_REP_PC_ITEM_USE_SUCC, sizeof(used));
    Reborn::MonsterCardUnlockRequest reply = {cardId};
    sock->sendPacket(&reply, REP_CARD_UNLOCK, sizeof(reply));
    sendPlayerStats(sock, player);
    decemberState(sock, Activity::none, -1, true);
}

void pvpInvite(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::PvpInviteRequest))
        return;
    Player* from = PlayerManager::getPlayer(sock);
    Player* to = PlayerManager::getPlayerFromID(reinterpret_cast<Reborn::PvpInviteRequest*>(data->buf)->iID_To);
    if (to == nullptr || to == from)
        return;
    loadState(to->iID);
    if (settingsByPlayer[to->iID].dnd)
        return;
    pendingPvp[to->iID] = from->iID;
    Reborn::PvpInvite reply = {from->iID};
    PlayerManager::getSockFromID(to->iID)->sendPacket(&reply, REP_PVP_INVITE, sizeof(reply));
}

void pvpAnswer(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::PvpInviteAnswer))
        return;
    Player* target = PlayerManager::getPlayer(sock);
    auto* answer = reinterpret_cast<Reborn::PvpInviteAnswer*>(data->buf);
    if (!answer->bAccept || pendingPvp[target->iID] != answer->iID_From) {
        pendingPvp.erase(target->iID);
        return;
    }
    Player* challenger = PlayerManager::getPlayerFromID(answer->iID_From);
    if (challenger == nullptr)
        return;
    activePvp[target->iID] = challenger->iID;
    activePvp[challenger->iID] = target->iID;
    pendingPvp.erase(target->iID);
    Reborn::PvpStart toTarget = {challenger->iID};
    Reborn::PvpStart toChallenger = {target->iID};
    sock->sendPacket(&toTarget, REP_PVP_START, sizeof(toTarget));
    PlayerManager::getSockFromID(challenger->iID)->sendPacket(&toChallenger, REP_PVP_START, sizeof(toChallenger));
}

void endPvp(Player* a, Player* b, int winner) {
    Reborn::PvpEnd packet = {winner, 0};
    CNSocket* aSock = PlayerManager::getSockFromID(a->iID);
    CNSocket* bSock = PlayerManager::getSockFromID(b->iID);
    if (aSock != nullptr)
        aSock->sendPacket(&packet, REP_PVP_END, sizeof(packet));
    if (bSock != nullptr)
        bSock->sendPacket(&packet, REP_PVP_END, sizeof(packet));
    activePvp.erase(a->iID);
    activePvp.erase(b->iID);
    if (winner == a->iID && aSock != nullptr)
        bumpMedalMetric(aSock, M_DUEL_OR_BOSS, 1, false);
    else if (winner == b->iID && bSock != nullptr)
        bumpMedalMetric(bSock, M_DUEL_OR_BOSS, 1, false);
}

void restoreLostNanoMission(CNSocket* sock, Player* player) {
    Missions::tryStartNanoMission(sock, "initial player load recovery");
}

void itemDye(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::ItemDyeRequest))
        return;
    Player* player = PlayerManager::getPlayer(sock);
    auto* request = reinterpret_cast<Reborn::ItemDyeRequest*>(data->buf);
    int target = absoluteSlot(request->eSlotType, request->iSlotNum);
    if (player == nullptr || target < 0 || request->iDyeItemSlot < 0
        || request->iDyeItemSlot >= AINVEN_COUNT)
        return;
    sItemBase* item = nullptr;
    if (request->eSlotType == (int)Items::SlotType::EQUIP)
        item = &player->Equip[request->iSlotNum];
    else if (request->eSlotType == (int)Items::SlotType::INVENTORY)
        item = &player->Inven[request->iSlotNum];
    else if (request->eSlotType == (int)Items::SlotType::BANK)
        item = &player->Bank[request->iSlotNum];
    sItemBase& dyeKit = player->Inven[request->iDyeItemSlot];
    if (item == nullptr || item->iID <= 0 || item->iType < 1 || item->iType > 8
        || dyeKit.iType != 7 || dyeKit.iID != COSTUME_DYE_ID || dyeKit.iOpt <= 0)
        return;

    loadInventoryState(player->iID);
    int appearance = ((uint32_t)item->iOpt >> 16) & 0xffff;
    int appearanceId = appearance > 0 ? appearance : item->iID;
    unsigned strength = ((uint32_t)request->iColor >> 25) & 127;
    if (player->isTrading || !dyeableItems.count({item->iType, appearanceId})
        || locksByPlayer[player->iID].count(target)
        || RebornFeatures::isInventorySlotLocked(player, request->iDyeItemSlot)
        || ((uint32_t)request->iColor & 0x01000000) == 0
        || strength > 80 || (strength != 0 && strength < 10))
        return;
    Player staged = *player;
    auto& nextKit = staged.Inven[request->iDyeItemSlot];
    if (--nextKit.iOpt <= 0)
        nextKit = {};
    if (!Database::updatePlayers({&staged}, [&] {
        return writeInts("INSERT INTO RebornItemDyes(PlayerID,SlotNum,Color) VALUES(?,?,?) "
            "ON CONFLICT(PlayerID,SlotNum) DO UPDATE SET Color=excluded.Color;",
            {player->iID, target, request->iColor});
    }))
        return;
    dyeKit = nextKit;
    dyesByPlayer[player->iID][target] = request->iColor;
    Reborn::ItemUseSuccess used = {};
    used.iPC_ID = player->iID;
    used.eIL = (int)Items::SlotType::INVENTORY;
    used.iSlotNum = request->iDyeItemSlot;
    used.RemainItem = Reborn::toWire(dyeKit);
    sock->sendPacket(&used, P_FE2CL_REP_PC_ITEM_USE_SUCC, sizeof(used));
    sendDyeInfo(sock, player->iID);
    if (request->eSlotType == (int)Items::SlotType::EQUIP)
        sendDyeState(sock, player);
    bumpMedalMetric(sock, M_ITEMS_DYED, 1, false);
    std::cout << "[REBORN][DYE] player=" << player->iID << " slot=" << target
        << " color=" << request->iColor << std::endl;
}

struct MaterialRung { int next, bracket; };
struct CrateRung { int level, rank, next, family; };
std::map<int, MaterialRung> materialLadder;
std::map<int, CrateRung> crateLadder;
std::vector<int> materialBrackets;
std::set<std::pair<int, int>> cashItems;

void loadDismantleTables(const nlohmann::json& xdt) {
    materialLadder.clear(); crateLadder.clear(); materialBrackets.clear(); cashItems.clear();
    const auto& table = xdt.at("m_pEnchantTable");
    std::map<int, const nlohmann::json*> groups;
    for (const auto& row : table.at("m_pEnchantGroupData"))
        groups[row.at("GroupID")] = &row;
    std::map<int, std::array<int, 2>> bands;
    for (const auto& row : table.at("m_pEnchantConditionData")) {
        int level = row.at("LevelUntil"), group = row.at("MaterialGroupID");
        if (level < 0 || group <= 0 || !groups.count(group)) continue;
        auto& ids = bands[level];
        if (!ids[0]) ids[0] = groups[group]->at("MaterialNeededID_1");
        if (!ids[1]) ids[1] = groups[group]->at("MaterialNeededID_2");
    }
    for (const auto& band : bands) materialBrackets.push_back(band.first);
    for (int chain = 0; chain < 2; chain++) {
        int previous = 0;
        for (const auto& band : bands) {
            int id = band.second[chain];
            if (id <= 0 || id == previous) continue;
            if (previous) materialLadder[previous].next = id;
            materialLadder[id] = {id, band.first}; previous = id;
        }
    }
    const char* equipment[] = {"Weapon", "Shirts", "Pants", "Shoes"};
    for (int type = 0; type < 4; type++)
        for (const auto& row : xdt.at(std::string("m_p") + equipment[type] + "ItemTable").at("m_pItemData"))
            if (row.value("m_iCashAble", 0) > 0) cashItems.insert({type, row.at("m_iItemNumber")});
    const auto& chests = xdt.at("m_pChestItemTable");
    const std::vector<std::string> grades = {"STANDARD", "SPECIAL", "SOOPER", "SOOPER DOOPER"};
    std::vector<std::pair<int, CrateRung>> rows;
    for (const auto& row : chests.at("m_pItemData")) {
        const auto& text = chests.at("m_pItemStringData").at(int(row.at("m_iItemName")));
        std::string name = text.at("m_strName"), suffix = "Lv CRATE";
        if (name.size() <= suffix.size() || name.compare(name.size() - suffix.size(), suffix.size(), suffix) != 0) continue;
        std::string digits = name.substr(0, name.size() - suffix.size());
        if (digits.find_first_not_of("0123456789") != std::string::npos) continue;
        int level = std::stoi(digits);
        if (level <= 0) continue;
        auto grade = std::find(grades.begin(), grades.end(), text.at("m_strComment").get<std::string>());
        rows.push_back({row.at("m_iItemNumber"), {level, grade == grades.end() ? -1 : int(grade - grades.begin()), 0, 0}});
    }
    std::sort(rows.begin(), rows.end(), [](const auto& a, const auto& b) { return a.first < b.first; });
    int family = 0;
    for (size_t begin = 0; begin < rows.size(); family++) {
        size_t end = begin + 1;
        while (end < rows.size() && rows[end].first == rows[end - 1].first + 1
            && rows[end].second.level >= rows[end - 1].second.level) end++;
        std::vector<std::pair<int, CrateRung>> members;
        for (size_t i = begin; i < end; i++) if (rows[i].second.rank >= 0) members.push_back(rows[i]);
        std::stable_sort(members.begin(), members.end(), [](const auto& a, const auto& b) {
            return std::make_pair(a.second.level, a.second.rank) < std::make_pair(b.second.level, b.second.rank);
        });
        for (size_t i = 0; i < members.size(); i++) {
            auto rung = members[i].second; rung.family = family;
            if (i + 1 < members.size() && members[i + 1].second.level <= rung.level + 1)
                rung.next = members[i + 1].first;
            crateLadder[members[i].first] = rung;
        }
        begin = end;
    }
}

bool nearEnchanter(Player* player) {
    if (!player->isAlive() || player->inCombat) return false;
    for (const auto& entry : NPCManager::NPCs) {
        auto* npc = entry.second;
        if (!npc->isExtant() || npc->instanceID != player->instanceID
            || !NPCManager::isSpawnableType(npc->type)
            || NPCManager::NPCData[npc->type].value("m_iNpcType", 0) != 27) continue;
        int64_t dx = int64_t(npc->x) - player->x, dy = int64_t(npc->y) - player->y,
            dz = int64_t(npc->z) - player->z;
        if (std::abs(dx) <= 1500 && std::abs(dy) <= 1500 && std::abs(dz) <= 1500
            && dx * dx + dy * dy + dz * dz <= 1500 * 1500) return true;
    }
    return false;
}

void dismantleItems(CNSocket* sock, CNPacketData* data) {
    if (data->size != sizeof(Reborn::DismantleRequest)) return;
    Player* player = PlayerManager::getPlayer(sock);
    if (!player) return;
    auto fail = [&](int code) {
        Reborn::DismantleFail response = {code};
        sock->sendPacket(&response, REP_DISMANTLE_FAIL, sizeof(response));
    };
    if (player->isTrading) return fail(5);
    // Enchanters have AiType0; their captured service can close the talk session.
    if (!nearEnchanter(player)) return fail(0);
    auto* request = reinterpret_cast<Reborn::DismantleRequest*>(data->buf);
    std::array<int, 4> counts = {};
    std::set<int> slots;
    std::map<int, int> materials;
    int mode = -1, bestCrate = 0;
    for (int i = 0; i < 4; i++) {
        int slot = request->aiItemSlot[i];
        if (slot < 0) continue;
        if (slot >= AINVEN_COUNT || !slots.insert(slot).second) return fail(2);
        if (RebornFeatures::isInventorySlotLocked(player, slot)) return fail(4);
        const auto& item = player->Inven[slot];
        auto* info = Items::getItemData(item.iID, item.iType);
        if (!info || item.iID <= 0 || item.iOpt <= 0 || Items::isExpired(item, std::time(nullptr))
            || cashItems.count({item.iType, item.iID})) return fail(2);
        int nextMode = item.iType >= 0 && item.iType <= 3 ? 0
            : item.iType == 7 && materialLadder.count(item.iID) ? 1
            : item.iType == 9 && item.iTimeLimit == 0 && crateLadder.count(item.iID) ? 2 : -1;
        if (nextMode < 0) return fail(2);
        if (mode >= 0 && nextMode != mode) return fail(6);
        mode = nextMode;
        int count = request->aiItemCount[i];
        if (count < 1 || count > (mode == 0 ? 1 : item.iOpt)) return fail(2);
        counts[i] = count;
        if (mode == 1) materials[item.iID] += count;
        if (mode == 2) {
            auto rung = crateLadder.at(item.iID);
            if (bestCrate && (rung.level != crateLadder.at(bestCrate).level
                || rung.family != crateLadder.at(bestCrate).family)) return fail(14);
            if (!bestCrate || rung.rank > crateLadder.at(bestCrate).rank) bestCrate = item.iID;
        }
    }
    if (mode < 0) return fail(1);
    int64_t cost = 0;
    struct Roll { double units; std::vector<int> choices; };
    std::vector<Roll> rolls;
    std::map<std::pair<int, int>, int> rewards;
    if (mode == 0) {
        if (materialBrackets.empty()) return fail(2);
        for (int i = 0; i < 4; i++) if (counts[i]) {
            auto item = player->Inven[request->aiItemSlot[i]];
            int level = Items::getItemData(item.iID, item.iType)->level;
            int stage = std::max(0, (item.iOpt & 0xffff) - 1);
            auto band = std::lower_bound(materialBrackets.begin(), materialBrackets.end(), level);
            if (band == materialBrackets.end()) --band;
            cost += std::max(int64_t(level) * 30 + int64_t(stage) * 112, int64_t(band - materialBrackets.begin()) * 300);
            auto reward = std::find_if(materialLadder.begin(), materialLadder.end(), [&](const auto& rung) { return rung.second.bracket == *band; });
            if (reward == materialLadder.end()) return fail(2);
            // Maintained equipment yield; private original reward rolls were not captured.
            rewards[{7, reward->first}] += 1 + stage / 2;
        }
    } else if (mode == 1) {
        for (auto group : materials) {
            if (group.second < 2) return fail(7);
            auto rung = materialLadder.at(group.first);
            int targetBand = materialLadder.at(rung.next).bracket;
            std::vector<int> choices;
            for (auto candidate : materialLadder)
                if (candidate.first != group.first && candidate.second.bracket == targetBand) choices.push_back(candidate.first);
            if (choices.empty()) return fail(9);
            if (group.second % 5 == 1) {
                for (int i = 3; i >= 0; i--)
                    if (counts[i] && player->Inven[request->aiItemSlot[i]].iID == group.first) { counts[i]--; break; }
                group.second--;
            }
            cost += int64_t(rung.bracket) * 5 * group.second;
            for (int remaining = group.second; remaining >= 2;) {
                int units = std::min(5, remaining); remaining -= units;
                rolls.push_back({double(units), choices});
            }
        }
    } else {
        auto rung = crateLadder.at(bestCrate);
        const int contentCap = settings::CONTENTCAP;
        if (rung.level > contentCap || (rung.next && crateLadder.at(rung.next).level > contentCap)) return fail(12);
        if (!rung.next) return fail(10);
        const auto inRect = [&](int x, int y, int size) {
            return player->x >= x && player->x < x + size && player->y >= y && player->y < y + size;
        };
        if (crateLadder.at(rung.next).level > 4 && (inRect(563200, 51200, 204800) || inRect(51200, 51200, 51200))) return fail(13);
        double remaining = 0;
        for (int i = 0; i < 4; i++) if (counts[i])
            remaining += counts[i] * std::pow(.18, rung.rank - crateLadder.at(player->Inven[request->aiItemSlot[i]].iID).rank);
        constexpr double epsilon = .0001;
        while (remaining >= 2 - epsilon) {
            double units = std::min(5., remaining); remaining -= units;
            rolls.push_back({units, {rung.next}});
        }
        if (rolls.empty()) return fail(11);
        for (int rank = 0; rank <= rung.rank && remaining > epsilon; rank++)
            for (int i = 3; i >= 0 && remaining > epsilon; i--) {
                if (!counts[i] || crateLadder.at(player->Inven[request->aiItemSlot[i]].iID).rank != rank) continue;
                double weight = std::pow(.18, rung.rank - rank);
                while (counts[i] && remaining >= weight - epsilon) { counts[i]--; remaining -= weight; }
            }
        for (int i = 0; i < 4; i++) if (counts[i]) {
            auto item = player->Inven[request->aiItemSlot[i]];
            cost += int64_t(counts[i]) * std::max(60, Items::getItemData(item.iID, 9)->buyPrice / 2);
        }
    }
    if (cost < 0 || cost > player->money) return fail(3);
    for (const auto& roll : rolls)
        if (Rand::randFloat() < std::min(.9, .18 * roll.units))
            rewards[{mode == 1 ? 7 : 9, roll.choices[Rand::rand(int(roll.choices.size()))]}]++;
    Player staged = *player;
    staged.money -= int(cost);
    Reborn::DismantleSuccess response = {};
    response.iCandy = staged.money;
    response.iUpgradeFailed = mode != 0 && rewards.empty();
    std::set<int> clearedDyes;
    for (int i = 0; i < 4; i++) {
        response.aiBrokenSlot[i] = -1;
        if (!counts[i]) continue;
        int slot = request->aiItemSlot[i];
        auto& item = staged.Inven[slot];
        if (mode == 0 || item.iOpt == counts[i]) { item = {}; clearedDyes.insert(absoluteSlot(1, slot)); }
        else item.iOpt -= counts[i];
        response.aiBrokenSlot[i] = slot;
        response.aBrokenItem[i] = Reborn::toWire(item);
    }
    std::vector<sItemBase> mailed;
    for (const auto& entry : rewards) {
        int type = entry.first.first, id = entry.first.second, amount = entry.second;
        auto* info = Items::getItemData(id, type);
        if (!info) return fail(0);
        int stack = std::max(1, info->stackSize);
        for (int pass = 0; pass < 2 && amount > 0; pass++)
            for (int slot = 0; slot < AINVEN_COUNT && amount > 0; slot++) {
                auto& item = staged.Inven[slot];
                if (RebornFeatures::isInventorySlotLocked(player, slot)) continue;
                bool available = pass == 0 ? item.iType == type && item.iID == id && item.iTimeLimit == 0 && item.iOpt < stack : item.iID == 0;
                if (!available) continue;
                // Reserve response entries for every remaining reward kind's overflow.
                if (response.iRewardCnt >= 8 - int(rewards.size())) continue;
                if (!item.iID) item = {int16_t(type), int16_t(id), 0, 0};
                int gained = std::min(amount, stack - item.iOpt); item.iOpt += gained; amount -= gained;
                response.aRewards[response.iRewardCnt++] = {slot, gained, Reborn::toWire(item)};
            }
        while (amount > 0) {
            if (response.iRewardCnt >= 8) return fail(0);
            int count = std::min(amount, stack); amount -= count;
            sItemBase item = {int16_t(type), int16_t(id), count, 0};
            mailed.push_back(item);
            response.aRewards[response.iRewardCnt++] = {-1, count, Reborn::toWire(item)};
            response.iMailedCnt++;
        }
    }
    int nextMail = mailed.empty() ? 0 : Database::getNextEmailIndex(player->iID);
    if (!mailed.empty() && (nextMail <= 0 || nextMail > INT32_MAX - 2)) return fail(0);
    if (!Database::updatePlayers({&staged}, [&] {
        for (int slot : clearedDyes)
            if (!writeInts("DELETE FROM RebornItemDyes WHERE PlayerID=? AND SlotNum=?;", {player->iID, slot})) return false;
        for (size_t i = 0; i < mailed.size(); i += 4) {
            Database::EmailData mail;
            mail.PlayerId = player->iID; mail.MsgIndex = nextMail++; mail.ItemFlag = 1;
            mail.SenderFirstName = "Enchanter"; mail.SubjectLine = "Dismantling rewards";
            mail.MsgBody = "Your inventory was full. Your dismantling rewards are attached.";
            mail.SendTime = std::time(nullptr);
            if (!Database::_insertEmail(&mail, {mailed.begin() + i, mailed.begin() + std::min(i + 4, mailed.size())})) return false;
        }
        return true;
    })) return fail(0);
    *player = staged;
    for (int slot : clearedDyes) dyesByPlayer[player->iID].erase(slot);
    sock->sendPacket(&response, REP_DISMANTLE_SUCC, sizeof(response));
    if (!clearedDyes.empty()) sendDyeInfo(sock, player->iID);
    bumpMedalMetric(sock, M_ITEMS_CRAFTED, 1, false);
}

}

void RebornFeatures::loadTables(const nlohmann::json& xdt) {
    loadDismantleTables(xdt);
    boosterDurations.clear();
    for (const auto& row : xdt.at("m_pGeneralItemTable").at("m_pItemData")) {
        int id = row.at("m_iItemNumber");
        if (id >= MISSION_BOOSTER_ID && id <= SUPER_BOOSTER_ID) {
            int minutes = row.at("m_iParam1");
            if (minutes <= 0)
                throw std::runtime_error("Invalid booster duration");
            boosterDurations[id] = int64_t(minutes) * 60;
        }
    }
    auto stats = [](const nlohmann::json& row) -> std::array<int, 4> {
        return {row.at("m_iPointDamage"), row.at("m_iGroupDamage"), row.at("m_iDefense"), row.at("m_iHealth")};
    };
    cards.clear();
    npcToCard.clear();
    for (const auto& row : xdt.at("m_pMonsterCardTable").at("m_pCardData")) {
        cards.push_back({row.at("m_iCardID"), row.at("m_iKillsRequired"), row.at("m_iItemType"),
            row.at("m_iItemID"), row.at("m_iDropChance"), stats(row)});
        for (int npc : row.at("m_iNpcTypes"))
            npcToCard[npc] = row.at("m_iCardID");
    }
    collectionGroups.clear();
    collectionItems.clear();
    for (const auto& row : xdt.at("m_pItemCollectionTable").at("m_pCategoryData"))
        collectionGroups[row.at("m_iCategoryGroup")].stats = stats(row);
    for (const auto& row : xdt.at("m_pItemCollectionTable").at("m_pCollectionData")) {
        ItemKey item = {row.at("m_iItemType"), row.at("m_iItemID")};
        collectionGroups.at(row.at("m_iCategoryGroup")).items.insert(item);
        collectionItems.insert(item);
    }
    dyeableItems.clear();
    for (const auto& row : xdt.at("m_pDyeableItemTable").at("m_pDyeableData"))
        dyeableItems.insert(ItemKey{row.at("m_iItemType").get<int>(), row.at("m_iItemID").get<int>()});
    const auto& attendance = xdt.at("m_pAttendanceTable");
    attendanceOpen = attendance.at("m_iIsOpen") == 1;
    attendanceTitle = attendance.at("m_strTitle");
    attendanceDescription = attendance.value("m_strDesc", attendance.value("m_strDescription", std::string("Log in daily to claim attendance rewards.")));
    const auto& days = attendance.at("m_pAttendanceData");
    if (days.size() != attendanceDays.size())
        throw std::runtime_error("Attendance table exceeds the captured wire layout");
    for (size_t i = 0; i < days.size(); i++) {
        const auto& row = days[i];
        auto& day = attendanceDays[i];
        day.iID = row.at("m_iID");
        day.iDay = row.at("m_iDay");
        day.iRare = row.at("m_iIsRare");
        day.iReqLevel = std::max(1, row.value("m_iReqLevel", 1));
        day.iDayRewardTaros = row.at("m_iRewardTaros");
        day.iDayRewardNano = row.at("m_iRewardNano");
        day.iDayRewardItem = {row.at("m_iRewardItemType"), row.at("m_iRewardItemID"),
            row.at("m_iRewardItemCount"), row.at("m_iRewardItemExpire")};
        if (day.iDayRewardNano != 0 || day.iDayRewardItem.iID <= 0 || day.iDayRewardItem.iTimeLimit != 0)
            throw std::runtime_error("Unimplemented attendance reward semantics in changed source table");
    }
    std::cout << "[INFO] Loaded " << cards.size() << " cards, " << collectionItems.size()
        << " collection items and " << dyeableItems.size() << " dyeable items" << std::endl;
}

std::array<int, 4> RebornFeatures::statBonuses(Player* player) {
    if (!player) return {};
    loadState(player->iID);
    loadInventoryState(player->iID);
    std::array<int, 4> bonuses = {};
    for (const auto& card : cards)
        if (cardsByPlayer[player->iID][card.id].unlocked)
            for (int i = 0; i < 4; i++)
                bonuses[i] += card.stats[i];
    std::set<ItemKey> collected;
    for (const auto& item : collectionsByPlayer[player->iID])
        if (item.iTimeLimit == 0 || item.iTimeLimit > std::time(nullptr))
            collected.insert({item.iType, item.iID});
    for (const auto& entry : collectionGroups) {
        const auto& group = entry.second;
        size_t count = 0;
        for (const auto& item : group.items)
            count += collected.count(item);
        if (group.items.empty() || count * 2 < group.items.size())
            continue;
        for (int i = 0; i < 4; i++)
            bonuses[i] += count == group.items.size() ? group.stats[i] : group.stats[i] / 2;
    }
    // Player Store Blessing (+50 Health while store stays open)
    if (isStoreBlessingActive(player->iID))
        bonuses[3] += 50;
    // Blossom's Strategic Energy (+10 Defense while active)
    DecemberExtrasState ex = loadExtrasCopy(player->iID);
    if (ex.blossomUntil > static_cast<int64_t>(std::time(nullptr)))
        bonuses[2] += 10;
    // Real TOTAL TITLE BONUS stat application (passive across all owned medals & special titles, 1:1 with december-medals.js)
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        ensureMedalsLoadedLocked(player->iID);
        auto mIt = earnedMedals.find(player->iID);
        if (mIt != earnedMedals.end()) {
            if (mIt->second.count(211)) bonuses[0] += 2; // Nano Specialist: Point Damage +2
            if (mIt->second.count(530)) bonuses[2] += 3; // Academy Graduate: Defense +3
        }
        if (ex.unspokenUnlocked) bonuses[2] += 5;        // Unspoken Person: Defense +5
    }
    return bonuses;
}

int RebornFeatures::titleHealthRegenBonus(Player* player) {
    if (!player) return 0;
    int bonus = 0;
    std::lock_guard<std::mutex> lock(dbCrit);
    ensureMedalsLoadedLocked(player->iID);
    auto mIt = earnedMedals.find(player->iID);
    if (mIt != earnedMedals.end()) {
        if (mIt->second.count(10))  bonus += 5; // Defender: Health Regen +5
        if (mIt->second.count(200)) bonus += 3; // Nano Scout: Health Regen +3
        if (mIt->second.count(403)) bonus += 5; // Everyone's Buddy: Health Regen +5
    }
    if (player->level >= 4) bonus += 2; // 2001 DexLabs Explorer: Health Regen +2
    return bonus;
}

void RebornFeatures::openDatabase() {
    std::lock_guard<std::mutex> lock(dbCrit);
    const char* sql =
        "CREATE TABLE IF NOT EXISTS DecemberMedals(PlayerID INTEGER REFERENCES Players(PlayerID) ON DELETE CASCADE,MedalID INTEGER NOT NULL,PRIMARY KEY(PlayerID,MedalID));"
        "CREATE TABLE IF NOT EXISTS DecemberCounters(PlayerID INTEGER NOT NULL,MetricID INTEGER NOT NULL,Val INTEGER NOT NULL DEFAULT 0,PRIMARY KEY(PlayerID,MetricID));"
        "CREATE TABLE IF NOT EXISTS DecemberOnline(PlayerID INTEGER PRIMARY KEY REFERENCES Players(PlayerID) ON DELETE CASCADE,Seconds INTEGER NOT NULL);"
        "CREATE TABLE IF NOT EXISTS DecemberActivities(PlayerID INTEGER PRIMARY KEY REFERENCES Players(PlayerID) ON DELETE CASCADE,Hour INTEGER NOT NULL,Kills INTEGER NOT NULL,Powers INTEGER NOT NULL,Missions INTEGER NOT NULL,HourKills INTEGER NOT NULL,HourPowers INTEGER NOT NULL,HourMissions INTEGER NOT NULL,Completed INTEGER NOT NULL,Title INTEGER NOT NULL);"
        "CREATE TABLE IF NOT EXISTS DecemberExtras(PlayerID INTEGER PRIMARY KEY REFERENCES Players(PlayerID) ON DELETE CASCADE,Points INTEGER NOT NULL DEFAULT 0,SeededCompleted INTEGER NOT NULL DEFAULT 0,TodayDay INTEGER NOT NULL DEFAULT 0,DoneToday INTEGER NOT NULL DEFAULT 0,EventHour INTEGER NOT NULL DEFAULT -1,EventJoined INTEGER NOT NULL DEFAULT 0,EventDone INTEGER NOT NULL DEFAULT 0,EventProg INTEGER NOT NULL DEFAULT 0,ExtraBagSlots INTEGER NOT NULL DEFAULT 0,BlossomUntil INTEGER NOT NULL DEFAULT 0,UnspokenUnlocked INTEGER NOT NULL DEFAULT 0);"
        "CREATE TABLE IF NOT EXISTS DecemberExchangeLimits(AccountID INTEGER NOT NULL,OfferID INTEGER NOT NULL,PeriodKey INTEGER NOT NULL,Bought INTEGER NOT NULL DEFAULT 0,PRIMARY KEY(AccountID,OfferID));"
        "CREATE TABLE IF NOT EXISTS RebornPlayerSettings("
        "PlayerID INTEGER PRIMARY KEY,DND INTEGER NOT NULL DEFAULT 0,"
        "BlockInspect INTEGER NOT NULL DEFAULT 0,HideFlags INTEGER NOT NULL DEFAULT 0,"
        "BlockBuddyWarp INTEGER NOT NULL DEFAULT 0);"
        "CREATE TABLE IF NOT EXISTS RebornMonsterCards("
        "PlayerID INTEGER NOT NULL,CardID INTEGER NOT NULL,Kills INTEGER NOT NULL DEFAULT 0,"
        "Unlocked INTEGER NOT NULL DEFAULT 0,PRIMARY KEY(PlayerID,CardID));"
        "CREATE TABLE IF NOT EXISTS RebornItemCollection("
        "PlayerID INTEGER NOT NULL,ItemType INTEGER NOT NULL,ItemID INTEGER NOT NULL,"
        "ItemOpt INTEGER NOT NULL DEFAULT 1,TimeLimit INTEGER NOT NULL DEFAULT 0,"
        "PRIMARY KEY(PlayerID,ItemType,ItemID));"
        "CREATE TABLE IF NOT EXISTS RebornCollectionDyes("
        "PlayerID INTEGER NOT NULL,ItemType INTEGER NOT NULL,ItemID INTEGER NOT NULL,"
        "Color INTEGER NOT NULL,PRIMARY KEY(PlayerID,ItemType,ItemID));"
        "CREATE TABLE IF NOT EXISTS RebornItemLocks("
        "PlayerID INTEGER NOT NULL,SlotNum INTEGER NOT NULL,PRIMARY KEY(PlayerID,SlotNum));"
        "CREATE TABLE IF NOT EXISTS RebornQuickSlots("
        "PlayerID INTEGER NOT NULL,SlotNum INTEGER NOT NULL,ItemType INTEGER NOT NULL,"
        "ItemID INTEGER NOT NULL,PRIMARY KEY(PlayerID,SlotNum));"
        "CREATE TABLE IF NOT EXISTS RebornItemDyes("
        "PlayerID INTEGER NOT NULL,SlotNum INTEGER NOT NULL,Color INTEGER NOT NULL,"
        "PRIMARY KEY(PlayerID,SlotNum));"
        "CREATE TABLE IF NOT EXISTS RebornBoosters("
        "PlayerID INTEGER PRIMARY KEY,QuestUntil INTEGER NOT NULL DEFAULT 0,"
        "MobUntil INTEGER NOT NULL DEFAULT 0,RaceUntil INTEGER NOT NULL DEFAULT 0);"
        "CREATE TABLE IF NOT EXISTS RebornWeeklyLimits("
        "PlayerID INTEGER PRIMARY KEY,WeekStart INTEGER NOT NULL DEFAULT 0,"
        "RemoteNanoUsed INTEGER NOT NULL DEFAULT 0,RacingCrateUsed INTEGER NOT NULL DEFAULT 0);"
        "CREATE TABLE IF NOT EXISTS RebornAttendance("
        "PlayerID INTEGER PRIMARY KEY,CycleStartDay INTEGER NOT NULL DEFAULT 0,"
        "ClaimMask INTEGER NOT NULL DEFAULT 0,LastClaimDay INTEGER NOT NULL DEFAULT -1,"
        "Streak INTEGER NOT NULL DEFAULT 0);"
        "CREATE TABLE IF NOT EXISTS RebornRaceWeeklyRewards("
        "PlayerID INTEGER NOT NULL,WeekStart INTEGER NOT NULL,"
        "PRIMARY KEY(PlayerID,WeekStart));"
        "CREATE TABLE IF NOT EXISTS RebornDailyMissions("
        "PlayerID INTEGER PRIMARY KEY,ResetDay INTEGER NOT NULL DEFAULT 0,"
        "CompletedMask INTEGER NOT NULL DEFAULT 0,CongratsSent INTEGER NOT NULL DEFAULT 0);"
        "CREATE TABLE IF NOT EXISTS RebornPlayerStores("
        "PlayerID INTEGER PRIMARY KEY,Open INTEGER NOT NULL DEFAULT 0,OpenerSlot INTEGER NOT NULL DEFAULT -1,"
        "Earnings INTEGER NOT NULL DEFAULT 0,ExpiresAt INTEGER NOT NULL DEFAULT 0,Title BLOB);"
        "CREATE TABLE IF NOT EXISTS RebornPlayerStoreItems("
        "PlayerID INTEGER NOT NULL,ListNum INTEGER NOT NULL,InventorySlot INTEGER NOT NULL,"
        "ItemType INTEGER NOT NULL,ItemID INTEGER NOT NULL,ItemOpt INTEGER NOT NULL,TimeLimit INTEGER NOT NULL,"
        "Price INTEGER NOT NULL,DyeColor INTEGER NOT NULL DEFAULT 0,PRIMARY KEY(PlayerID,ListNum));"
        "CREATE TABLE IF NOT EXISTS RebornPlayerStoreSold("
        "PlayerID INTEGER NOT NULL,SoldSeq INTEGER NOT NULL,"
        "ItemType INTEGER NOT NULL,ItemID INTEGER NOT NULL,ItemOpt INTEGER NOT NULL,TimeLimit INTEGER NOT NULL,"
        "Price INTEGER NOT NULL,DyeColor INTEGER NOT NULL DEFAULT 0,SoldAt INTEGER NOT NULL DEFAULT 0,"
        "PRIMARY KEY(PlayerID,SoldSeq));"
        "CREATE TABLE IF NOT EXISTS RebornEmailItemDyes("
        "PlayerID INTEGER NOT NULL,MsgIndex INTEGER NOT NULL,Slot INTEGER NOT NULL,Color INTEGER NOT NULL,"
        "PRIMARY KEY(PlayerID,MsgIndex,Slot),"
        "FOREIGN KEY(PlayerID,MsgIndex,Slot) REFERENCES EmailItems(PlayerID,MsgIndex,Slot) ON DELETE CASCADE);";
    char* error = nullptr;
    if (sqlite3_exec(db, sql, nullptr, nullptr, &error) != SQLITE_OK) {
        std::cerr << "[FATAL] Reborn feature schema: " << (error != nullptr ? error : "unknown error") << std::endl;
        sqlite3_free(error);
        exit(1);
    }
    // Ensure legacy settings table has BlockBuddyWarp & DecemberMedals has EarnedAt timestamp.
    sqlite3_exec(db,
        "ALTER TABLE RebornPlayerSettings ADD COLUMN BlockBuddyWarp INTEGER NOT NULL DEFAULT 0;",
        nullptr, nullptr, nullptr);
    sqlite3_exec(db,
        "ALTER TABLE DecemberMedals ADD COLUMN EarnedAt INTEGER NOT NULL DEFAULT 0;",
        nullptr, nullptr, nullptr);
    // Safe one-time migration shifting legacy Bank slots (>= 62) by +10 to make room for real 60-slot Inventory (slots 12..71)!
    sqlite3_exec(db,
        "CREATE TABLE IF NOT EXISTS RebornMeta(Key TEXT PRIMARY KEY,Value TEXT NOT NULL);",
        nullptr, nullptr, nullptr);
    bool migrated60 = false;
    {
        sqlite3_stmt* q = nullptr;
        if (sqlite3_prepare_v2(db, "SELECT Value FROM RebornMeta WHERE Key='bag_slots_v60';", -1, &q, nullptr) == SQLITE_OK) {
            migrated60 = (sqlite3_step(q) == SQLITE_ROW);
            sqlite3_finalize(q);
        }
    }
    if (!migrated60) {
        const char* migSql =
            "BEGIN IMMEDIATE;"
            "UPDATE Inventory SET Slot=-(Slot+10) WHERE Slot>=62;"
            "UPDATE Inventory SET Slot=-Slot WHERE Slot<0;"
            "UPDATE RebornItemDyes SET SlotNum=-(SlotNum+10) WHERE SlotNum>=62;"
            "UPDATE RebornItemDyes SET SlotNum=-SlotNum WHERE SlotNum<0;"
            "UPDATE RebornItemLocks SET SlotNum=-(SlotNum+10) WHERE SlotNum>=62;"
            "UPDATE RebornItemLocks SET SlotNum=-SlotNum WHERE SlotNum<0;"
            "INSERT OR REPLACE INTO RebornMeta(Key,Value) VALUES('bag_slots_v60','1');"
            "COMMIT;";
        if (sqlite3_exec(db, migSql, nullptr, nullptr, &error) != SQLITE_OK) {
            std::cerr << "[WARN] bag_slots_v60 migration skipped: " << (error ? error : "") << std::endl;
            if (error) { sqlite3_free(error); error = nullptr; }
            sqlite3_exec(db, "ROLLBACK;", nullptr, nullptr, nullptr);
        }
    }
    loadPersistedStalls();
}

void RebornFeatures::fillDyeColors(int playerId, int32_t* colors, size_t count) {
    if (colors == nullptr)
        return;
    loadInventoryState(playerId);
    std::fill(colors, colors + count, 0);
    const auto& dyes = dyesByPlayer[playerId];
    for (size_t i = 0; i < count; i++) {
        auto found = dyes.find((int)i);
        if (found != dyes.end())
            colors[i] = found->second;
    }
}

static int repeatResetDay() {
    // Reborn's table resets daily missions at 06:00 UTC.
    return (int)((std::time(nullptr) - 6 * 60 * 60) / 86400);
}

static int64_t loadDailyMask(int playerId, bool* congrats = nullptr, bool* healthy = nullptr) {
    if (healthy != nullptr) *healthy = false;
    if (congrats != nullptr) *congrats = false;
    int64_t mask = 0;
    int sent = 0;
    int day = repeatResetDay();
    std::lock_guard<std::mutex> lock(dbCrit);
    sqlite3_stmt* stmt = nullptr;
    if (sqlite3_prepare_v2(db,
        "SELECT ResetDay,CompletedMask,CongratsSent FROM RebornDailyMissions WHERE PlayerID=?;",
        -1, &stmt, nullptr) != SQLITE_OK)
        return 0;
    sqlite3_bind_int(stmt, 1, playerId);
    const int result = sqlite3_step(stmt);
    if (result == SQLITE_ROW && sqlite3_column_int(stmt, 0) == day) {
        mask = sqlite3_column_int64(stmt, 1);
        sent = sqlite3_column_int(stmt, 2);
    }
    sqlite3_finalize(stmt);
    if (healthy != nullptr) *healthy = result == SQLITE_ROW || result == SQLITE_DONE;
    if (congrats != nullptr) *congrats = sent != 0;
    return mask;
}

// Called only inside Database::updatePlayers' checked transaction.
static bool saveDailyMask(int playerId, uint64_t mask, bool congrats) {
    sqlite3_stmt* stmt = nullptr;
    if (sqlite3_prepare_v2(db,
        "INSERT INTO RebornDailyMissions(PlayerID,ResetDay,CompletedMask,CongratsSent) VALUES(?,?,?,?) "
        "ON CONFLICT(PlayerID) DO UPDATE SET ResetDay=excluded.ResetDay,"
        "CompletedMask=excluded.CompletedMask,CongratsSent=excluded.CongratsSent;",
        -1, &stmt, nullptr) != SQLITE_OK)
        return false;
    sqlite3_bind_int(stmt, 1, playerId);
    sqlite3_bind_int(stmt, 2, repeatResetDay());
    int64_t storedMask = 0;
    static_assert(sizeof(storedMask) == sizeof(mask));
    std::memcpy(&storedMask, &mask, sizeof(storedMask));
    sqlite3_bind_int64(stmt, 3, storedMask);
    sqlite3_bind_int(stmt, 4, congrats ? 1 : 0);
    const bool saved = sqlite3_step(stmt) == SQLITE_DONE;
    sqlite3_finalize(stmt);
    return saved;
}

bool RebornFeatures::canStartRepeatMission(Player* player, int repeatFlag) {
    if (player == nullptr || repeatFlag <= 0 || repeatFlag > 64)
        return repeatFlag <= 0;
    bool healthy = false;
    const uint64_t mask = static_cast<uint64_t>(loadDailyMask(player->iID, nullptr, &healthy));
    return healthy && (mask & (uint64_t{1} << (repeatFlag - 1))) == 0;
}

void RebornFeatures::fillRepeatQuestFlags(Player* player, int64_t* flags, size_t count) {
    if (flags == nullptr || count == 0 || player == nullptr)
        return;
    std::fill(flags, flags + count, 0);
    flags[0] = loadDailyMask(player->iID);
}

bool RebornFeatures::completeRepeatMission(Player* player, int repeatFlag, uint64_t& mask, bool& mailed) {
    mailed = false;
    if (player == nullptr || repeatFlag <= 0 || repeatFlag > 64)
        return false;
    bool congrats = false, healthy = false;
    mask = static_cast<uint64_t>(loadDailyMask(player->iID, &congrats, &healthy));
    const uint64_t bit = uint64_t{1} << (repeatFlag - 1);
    if (!healthy || (mask & bit) != 0)
        return false;
    mask |= bit;
    Database::EmailData email = {};
    std::vector<sItemBase> attachments;
    // Four level-4 daily missions use repeat flags 1..4.
    if ((mask & 0xF) == 0xF && !congrats) {
        email.PlayerId = player->iID;
        email.MsgIndex = Database::getNextEmailIndex(player->iID);
        email.ReadFlag = 0;
        email.ItemFlag = 1;
        email.SenderId = 0;
        email.SenderFirstName = "FusionFall";
        email.SenderLastName = "Redemption";
        email.SubjectLine = "Daily missions complete!";
        email.MsgBody = "Great work today! Here is your bonus Daily Mission Crate.";
        email.SendTime = getTimestamp();
        email.DeleteTime = email.SendTime + 30 * 86400;
        attachments = {{9, 2268, 1, 0}};
        mailed = true;
    }
    return Database::updatePlayers({player}, [&] {
        return (!mailed || Database::_insertEmail(&email, attachments))
            && saveDailyMask(player->iID, mask, congrats || mailed);
    });
}

void RebornFeatures::notifyRepeatMission(CNSocket* sock, Player* player, uint64_t mask, bool mailed) {
    if (mailed) {
        INITSTRUCT(sP_FE2CL_REP_PC_NEW_EMAIL, notice);
        notice.iNewEmailCnt = Database::getUnreadEmailCount(player->iID);
        sock->sendPacket(notice, P_FE2CL_REP_PC_NEW_EMAIL);
    }
    Reborn::RepeatQuestFlag packet = {};
    std::memcpy(&packet.aRepeatQuestFlag[0], &mask, sizeof(mask));
    for (int i = 0; i < 4; i++) packet.aRepeatPeriod[i] = 1;
    sock->sendPacket(&packet, REP_REPEAT_QUEST_FLAG, sizeof(packet));
}

void RebornFeatures::loadQuickSlots(Player* player) {
    if (player == nullptr)
        return;

    std::fill_n(player->quickSlots, 8, sQuickSlot{});
    std::lock_guard<std::mutex> lock(dbCrit);
    sqlite3_stmt* stmt = nullptr;
    sqlite3_prepare_v2(db,
        "SELECT SlotNum,ItemType,ItemID FROM RebornQuickSlots WHERE PlayerID=?;",
        -1, &stmt, nullptr);
    sqlite3_bind_int(stmt, 1, player->iID);
    while (sqlite3_step(stmt) == SQLITE_ROW) {
        int slot = sqlite3_column_int(stmt, 0);
        if (slot < 0 || slot >= 8)
            continue;
        player->quickSlots[slot].iType = static_cast<int16_t>(sqlite3_column_int(stmt, 1));
        player->quickSlots[slot].iID = static_cast<int16_t>(sqlite3_column_int(stmt, 2));
    }
    sqlite3_finalize(stmt);
}

void RebornFeatures::saveQuickSlot(Player* player, int slot) {
    if (player == nullptr || slot < 0 || slot >= 8)
        return;

    std::lock_guard<std::mutex> lock(dbCrit);
    sqlite3_stmt* stmt = nullptr;
    if (player->quickSlots[slot].iType == 0 && player->quickSlots[slot].iID == 0) {
        sqlite3_prepare_v2(db,
            "DELETE FROM RebornQuickSlots WHERE PlayerID=? AND SlotNum=?;",
            -1, &stmt, nullptr);
        sqlite3_bind_int(stmt, 1, player->iID);
        sqlite3_bind_int(stmt, 2, slot);
    } else {
        sqlite3_prepare_v2(db,
            "INSERT INTO RebornQuickSlots(PlayerID,SlotNum,ItemType,ItemID) VALUES(?,?,?,?) "
            "ON CONFLICT(PlayerID,SlotNum) DO UPDATE SET ItemType=excluded.ItemType,ItemID=excluded.ItemID;",
            -1, &stmt, nullptr);
        sqlite3_bind_int(stmt, 1, player->iID);
        sqlite3_bind_int(stmt, 2, slot);
        sqlite3_bind_int(stmt, 3, player->quickSlots[slot].iType);
        sqlite3_bind_int(stmt, 4, player->quickSlots[slot].iID);
    }
    if (sqlite3_step(stmt) != SQLITE_DONE)
        std::cerr << "[WARN] Failed to persist Reborn quick slot: " << sqlite3_errmsg(db) << std::endl;
    sqlite3_finalize(stmt);
}

static bool isSlotExplicitlyLockedOrBlocked(Player* player, int slot) {
    if (player == nullptr || slot < 0 || slot >= AINVEN_COUNT)
        return true;
    if (slot >= 50 && slot >= 50 + RebornFeatures::extraBagSlots(player))
        return true;
    loadInventoryState(player->iID);
    return locksByPlayer[player->iID].count(slot + AEQUIP_COUNT) != 0;
}

static bool stallHoldsSlot(int playerId, int slot) {
    auto found = stallsByPlayer.find(playerId);
    if (found == stallsByPlayer.end())
        return false;
    const StallState& stall = found->second;
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    const bool active = (stall.open && stall.expiresAt > now)
        || (!stall.open && stall.openerSlot >= 0);
    if (!active)
        return false;
    for (const auto& entry : stall.listings) {
        if (entry.second.inventorySlot == slot)
            return true;
    }
    return false;
}

static int stallEnchantStage(const sItemBase& item) {
    Items::Item* data = Items::getItemData(item.iID, item.iType);
    if (data == nullptr || data->stackSize > 1)
        return 0;
    const int optLo = item.iOpt & 0xFFFF;
    return optLo > 1 ? optLo - 1 : 0;
}

static bool containsStallItem(const sItemBase& owned, const sItemBase& listed) {
    Items::Item* data = Items::getItemData(owned.iID, owned.iType);
    return data != nullptr && owned.iType == listed.iType && owned.iID == listed.iID
        && owned.iTimeLimit == listed.iTimeLimit && listed.iOpt > 0
        && (data->stackSize > 1 ? listed.iOpt <= owned.iOpt : listed.iOpt == owned.iOpt);
}

static bool isValidStallItem(Player* owner, int slot, int64_t now) {
    if (owner == nullptr || owner->isTrading || slot < 0 || slot >= AINVEN_COUNT
        || isSlotExplicitlyLockedOrBlocked(owner, slot))
        return false;

    const sItemBase& item = owner->Inven[slot];
    Items::Item* itemData = Items::getItemData(item.iID, item.iType);
    return item.iID > 0 && item.iOpt > 0 && itemData != nullptr
        && itemData->tradeable && !Items::isExpired(item, now);
}

static void sendStallError(CNSocket* sock, uint32_t packet, int code) {
    Reborn::ErrorCode response = {code};
    sock->sendPacket(&response, packet, sizeof(response));
}

static bool inMarketArea(const Player* player) {
    if (player == nullptr || player->instanceID != 0)
        return false;
    // Captured Sector V Computress (Future/Past) and PCC Eddy spawn centers.
    // The private server's boundary is unavailable; maintained radius is 50m.
    constexpr int centers[][3] = {{630766,188318,-5688}, {317112,275955,-5038}, {433724,380003,-5075}};
    for (const auto& center : centers) {
        const int64_t dx = int64_t(player->x)-center[0], dy = int64_t(player->y)-center[1];
        if (dx*dx+dy*dy <= 5000LL*5000 && std::abs(int64_t(player->z)-center[2]) <= 1500)
            return true;
    }
    return false;
}

static bool hasNearbyOtherOpenStore(const Player* player, int64_t now) {
    if (player == nullptr)
        return false;
    for (const auto& pair : PlayerManager::players) {
        Player* other = pair.second;
        if (other == nullptr || other->iID == player->iID || other->instanceID != player->instanceID)
            continue;
        auto it = stallsByPlayer.find(other->iID);
        if (it == stallsByPlayer.end() || !it->second.open || it->second.expiresAt <= now)
            continue;
        const int64_t dx = static_cast<int64_t>(player->x) - other->x;
        const int64_t dy = static_cast<int64_t>(player->y) - other->y;
        const int64_t dz = static_cast<int64_t>(player->z) - other->z;
        if (dx * dx + dy * dy < 250LL * 250 && std::abs(dz) <= 1500)
            return true;
    }
    return false;
}

static void sendStallInfo(CNSocket* ownerSock, Player* owner, const StallState& stall, bool broadcast = true, int ownerOnline = 1) {
    Reborn::StreetStallInfo info = {};
    info.iStallPC_ID = owner->iID;
    info.iOwnerPC_ID = owner->iID;
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    info.iState = stall.open && stall.expiresAt > now ? 0 : 1;
    info.iSecondsLeft = stall.open ? static_cast<int>(std::max<int64_t>(0, stall.expiresAt - now)) : 0;
    info.iEarnings = stall.earnings;
    info.iItemCount = static_cast<int>(stall.listings.size());
    info.iOwnerOnline = ownerOnline;
    std::copy(stall.title, stall.title + 32, info.szTitle);
    if (ownerSock != nullptr)
        ownerSock->sendPacket(&info, REP_STALL_INFO, sizeof(info));
    if (broadcast && ownerSock != nullptr)
        PlayerManager::sendToViewable(ownerSock, &info, REP_STALL_INFO, sizeof(info));
}

static void stallReady(CNSocket* sock, CNPacketData* data) {
    auto* request = reinterpret_cast<sP_CL2FE_PC_STREETSTALL_REQ_READY*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    if (player == nullptr || request->iStreetStallItemInvenSlotNum < 0
        || request->iStreetStallItemInvenSlotNum >= AINVEN_COUNT) {
        sendStallError(sock, REP_STALL_READY_FAIL, 5);
        return;
    }
    if (player->isTrading) {
        sendStallError(sock, REP_STALL_READY_FAIL, 2);
        return;
    }
    auto existing = stallsByPlayer.find(player->iID);
    if (existing != stallsByPlayer.end() && existing->second.open && existing->second.expiresAt > now) {
        sendStallError(sock, REP_STALL_READY_FAIL, 3);
        return;
    }
    if (!inMarketArea(player)) {
        sendStallError(sock, REP_STALL_READY_FAIL, 4);
        return;
    }
    if (hasNearbyOtherOpenStore(player, now)) {
        sendStallError(sock, REP_STALL_READY_FAIL, 8);
        return;
    }
    sItemBase& opener = player->Inven[request->iStreetStallItemInvenSlotNum];
    if (opener.iType != 7 || opener.iID != PLAYER_STORE_OPENER_ID || opener.iOpt <= 0
        || Items::isExpired(opener, now)
        || isSlotExplicitlyLockedOrBlocked(player, request->iStreetStallItemInvenSlotNum)) {
        sendStallError(sock, REP_STALL_READY_FAIL, 5);
        return;
    }
    // Start a fresh setup draft so stale listings/earnings/sold rows from an older store never leak in.
    StallState& stall = stallsByPlayer[player->iID];
    stall = StallState{};
    stall.openerSlot = request->iStreetStallItemInvenSlotNum;
    sP_FE2CL_PC_STREETSTALL_REP_READY_SUCC response = {};
    response.iStreetStallItemInvenSlotNum = stall.openerSlot;
    response.iItemListCountMax = 5;
    response.fTaxPercentage = 0.0f;
    response.iPCCharState = player->iPCState;
    sock->sendPacket(&response, REP_STALL_READY_SUCC, sizeof(response));
}

static void stallSetTitle(CNSocket* sock, CNPacketData* data) {
    Player* player = PlayerManager::getPlayer(sock);
    if (player == nullptr || player->isTrading || !inMarketArea(player))
        return;
    auto* request = reinterpret_cast<Reborn::StreetStallSetTitleRequest*>(data->buf);
    auto found = stallsByPlayer.find(player->iID);
    if (found == stallsByPlayer.end() || (!found->second.open && found->second.openerSlot < 0))
        return;
    StallState staged = found->second;
    std::copy(request->szTitle, request->szTitle + 32, staged.title);
    staged.title[31] = 0;
    if (Database::updatePlayers({}, [&] { return writeStall(player->iID, staged); })) {
        found->second = std::move(staged);
        if (found->second.open)
            sendStallInfo(sock, player, found->second, true);
    }
}

static void stallRegisterItem(CNSocket* sock, CNPacketData* data) {
    auto* request = reinterpret_cast<Reborn::StreetStallRegisterRequest*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    if (player == nullptr) {
        sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 16);
        return;
    }
    if (player->isTrading) {
        sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 13);
        return;
    }
    auto found = stallsByPlayer.find(player->iID);
    if (found == stallsByPlayer.end() || (!found->second.open && found->second.openerSlot < 0)) {
        sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 1);
        return;
    }
    StallState& stall = found->second;
    if (!stall.open && stall.expiresAt > 0 && stall.expiresAt <= now) {
        sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 12);
        return;
    }
    if (!inMarketArea(player)) {
        sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 14);
        return;
    }
    if (request->iItemInvenSlotNum < 0 || request->iItemInvenSlotNum >= AINVEN_COUNT
        || request->iPrice <= 0 || request->iPrice > PC_CANDY_MAX) {
        sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 16);
        return;
    }
    if (isSlotExplicitlyLockedOrBlocked(player, request->iItemInvenSlotNum)) {
        sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 7);
        return;
    }

    const sItemBase& authoritativeItem = player->Inven[request->iItemInvenSlotNum];
    Items::Item* itemData = Items::getItemData(authoritativeItem.iID, authoritativeItem.iType);
    if (authoritativeItem.iID <= 0 || authoritativeItem.iOpt <= 0 || itemData == nullptr
        || Items::isExpired(authoritativeItem, now)) {
        sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 16);
        return;
    }
    if (!itemData->tradeable) {
        sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 9);
        return;
    }
    if (request->Item.iType != authoritativeItem.iType
        || request->Item.iID != authoritativeItem.iID) {
        sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 16);
        return;
    }

    // For non-stackables (weapons/armor/vehicles/enchanted/combined/gilded gear), the Web client
    // sends iOpt = 1 (quantity 1). Accept iOpt == 1 or exact authoritative iOpt, and always list
    // the authoritative server item with its full enchant/croc-pot/gilded opt bits preserved.
    sItemBase requestedItem = authoritativeItem;
    if (itemData->stackSize > 1) {
        if (request->Item.iOpt <= 0 || request->Item.iOpt > authoritativeItem.iOpt) {
            sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 16);
            return;
        }
        requestedItem.iOpt = request->Item.iOpt;
    } else {
        if (request->Item.iOpt != 1 && request->Item.iOpt != authoritativeItem.iOpt) {
            sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 16);
            return;
        }
        requestedItem = authoritativeItem;
    }

    // Never allow listing the last opener card reserved to open this draft store.
    if (!stall.open && request->iItemInvenSlotNum == stall.openerSlot
        && authoritativeItem.iOpt - requestedItem.iOpt < 1) {
        sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 16);
        return;
    }

    // In RETURN (live restock) mode, the client passes iItemListNum = 0 expecting the server
    // to assign the first free shelf slot 0..4 (or fail with 15 = store full).
    int targetListNum = request->iItemListNum;
    if (stall.open) {
        if (targetListNum < 0 || targetListNum >= 5 || stall.listings.count(targetListNum)) {
            targetListNum = -1;
            for (int slot = 0; slot < 5; ++slot) {
                if (!stall.listings.count(slot)) {
                    targetListNum = slot;
                    break;
                }
            }
            if (targetListNum < 0) {
                sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 15);
                return;
            }
        }
    } else if (targetListNum < 0 || targetListNum >= 5) {
        sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 15);
        return;
    }

    for (const auto& entry : stall.listings) {
        if (entry.first != targetListNum
            && entry.second.inventorySlot == request->iItemInvenSlotNum) {
            sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 16);
            return;
        }
    }

    loadInventoryState(player->iID);
    StallListing listing = {};
    listing.inventorySlot = request->iItemInvenSlotNum;
    listing.item = requestedItem;
    listing.price = request->iPrice;
    auto dye = dyesByPlayer[player->iID].find(request->iItemInvenSlotNum + AEQUIP_COUNT);
    if (dye != dyesByPlayer[player->iID].end())
        listing.dyeColor = dye->second;
    StallState staged = stall;
    staged.listings[targetListNum] = listing;
    if (!Database::updatePlayers({player}, [&] { return writeStall(player->iID, staged); })) {
        sendStallError(sock, REP_STALL_REGISTER_ITEM_FAIL, 16);
        return;
    }
    stall = std::move(staged);
    Reborn::StreetStallRegisterSuccess response = {};
    response.iItemListNum = targetListNum;
    response.iItemInvenSlotNum = request->iItemInvenSlotNum;
    response.Item = Reborn::toWire(listing.item);
    response.iPrice = request->iPrice;
    response.iDyeColor = listing.dyeColor;
    sock->sendPacket(&response, REP_STALL_REGISTER_ITEM_SUCC, sizeof(response));
    if (stall.open)
        sendStallInfo(sock, player, stall, true);
}

static void stallUnregisterItem(CNSocket* sock, CNPacketData* data) {
    auto* request = reinterpret_cast<sP_CL2FE_PC_STREETSTALL_REQ_UNREGIST_ITEM*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    if (player == nullptr || player->isTrading) {
        sendStallError(sock, REP_STALL_UNREGISTER_ITEM_FAIL, 1);
        return;
    }
    auto found = stallsByPlayer.find(player->iID);
    if (found == stallsByPlayer.end() || (found->second.open && !inMarketArea(player))) {
        sendStallError(sock, REP_STALL_UNREGISTER_ITEM_FAIL, 1);
        return;
    }
    StallState staged = found->second;
    if (staged.listings.erase(request->iItemListNum) == 0
        || !Database::updatePlayers({}, [&] { return writeStall(player->iID, staged); })) {
        sendStallError(sock, REP_STALL_UNREGISTER_ITEM_FAIL, 1);
        return;
    }
    found->second = std::move(staged);
    sP_FE2CL_PC_STREETSTALL_REP_UNREGIST_ITEM_SUCC response = {};
    response.iItemListNum = request->iItemListNum;
    sock->sendPacket(&response, REP_STALL_UNREGISTER_ITEM_SUCC, sizeof(response));
    if (found->second.open)
        sendStallInfo(sock, player, found->second, true);
}

static void stallSaleStart(CNSocket* sock, CNPacketData* data) {
    auto* request = reinterpret_cast<sP_CL2FE_PC_STREETSTALL_REQ_SALE_START*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    if (player == nullptr || request->iStreetStallItemInvenSlotNum < 0
        || request->iStreetStallItemInvenSlotNum >= AINVEN_COUNT) {
        sendStallError(sock, REP_STALL_SALE_START_FAIL, 5);
        return;
    }
    if (player->isTrading) {
        sendStallError(sock, REP_STALL_SALE_START_FAIL, 2);
        return;
    }
    if (!inMarketArea(player)) {
        sendStallError(sock, REP_STALL_SALE_START_FAIL, 4);
        return;
    }
    auto found = stallsByPlayer.find(player->iID);
    if (found == stallsByPlayer.end() || found->second.openerSlot != request->iStreetStallItemInvenSlotNum) {
        sendStallError(sock, REP_STALL_SALE_START_FAIL, 5);
        return;
    }
    if (found->second.open && found->second.expiresAt > now) {
        sendStallError(sock, REP_STALL_SALE_START_FAIL, 3);
        return;
    }
    if (found->second.listings.empty()) {
        sendStallError(sock, REP_STALL_SALE_START_FAIL, 9);
        return;
    }
    Player stagedPlayer = *player;
    sItemBase& opener = stagedPlayer.Inven[request->iStreetStallItemInvenSlotNum];
    if (opener.iType != 7 || opener.iID != PLAYER_STORE_OPENER_ID || opener.iOpt <= 0
        || Items::isExpired(opener, now)
        || isSlotExplicitlyLockedOrBlocked(player, request->iStreetStallItemInvenSlotNum)) {
        sendStallError(sock, REP_STALL_SALE_START_FAIL, 5);
        return;
    }

    opener.iOpt--;
    if (opener.iOpt <= 0)
        opener = {};

    StallState staged = found->second;
    for (const auto& entry : staged.listings) {
        const StallListing& listing = entry.second;
        if (!isValidStallItem(&stagedPlayer, listing.inventorySlot, now)
            || !containsStallItem(stagedPlayer.Inven[listing.inventorySlot], listing.item)) {
            sendStallError(sock, REP_STALL_SALE_START_FAIL, 8);
            return;
        }
    }

    staged.open = true;
    staged.earnings = 0;
    staged.soldItems.clear();
    staged.expiresAt = now + 12 * 60 * 60;
    staged.standX = player->x;
    staged.standY = player->y;
    staged.standZ = player->z;
    staged.standAngle = player->angle;
    if (!Database::updatePlayers({&stagedPlayer}, [&] { return writeStall(player->iID, staged); })) {
        sendStallError(sock, REP_STALL_SALE_START_FAIL, 10);
        return;
    }
    player->Inven[request->iStreetStallItemInvenSlotNum] = opener;
    found->second = std::move(staged);
    StallState& stall = found->second;
    Reborn::StreetStallSaleStartSuccess response = {};
    response.iStreetStallItemInvenSlotNum = stall.openerSlot;
    response.OpenItem = Reborn::toWire(opener);
    response.ePCCharState = player->iPCState;
    sock->sendPacket(&response, REP_STALL_SALE_START_SUCC, sizeof(response));
    sendStallInfo(sock, player, stall, true);
    sendPlayerStats(sock, player);
    sendExtrasState(sock, player);
}

static void stallCancel(CNSocket* sock, CNPacketData*) {
    Player* player = PlayerManager::getPlayer(sock);
    if (player == nullptr) return;
    auto found = stallsByPlayer.find(player->iID);
    if (found == stallsByPlayer.end()) {
        sP_FE2CL_PC_STREETSTALL_REP_CANCEL_SUCC response = {};
        response.iPCCharState = player->iPCState;
        sock->sendPacket(&response, REP_STALL_CANCEL_SUCC, sizeof(response));
        return;
    }
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    StallState staged = found->second;
    const bool wasOpen = staged.open && staged.expiresAt > now;
    staged.open = false;
    if (!wasOpen && staged.expiresAt <= now) {
        // Canceling an unopened setup draft releases its staged slots immediately.
        staged.openerSlot = -1;
        staged.listings.clear();
    }
    if (!Database::updatePlayers({}, [&] { return writeStall(player->iID, staged); })) {
        sendStallError(sock, REP_STALL_CANCEL_FAIL, 1);
        return;
    }
    found->second = std::move(staged);
    StallState& stall = found->second;
    sP_FE2CL_PC_STREETSTALL_REP_CANCEL_SUCC response = {};
    response.iPCCharState = player->iPCState;
    sock->sendPacket(&response, REP_STALL_CANCEL_SUCC, sizeof(response));
    if (wasOpen) {
        sendStallInfo(sock, player, stall, true);
        sendPlayerStats(sock, player);
        sendExtrasState(sock, player);
    }
}

static void stallItemList(CNSocket* sock, CNPacketData* data) {
    auto* request = reinterpret_cast<sP_CL2FE_PC_STREETSTALL_REQ_ITEM_LIST*>(data->buf);
    Player* viewer = PlayerManager::getPlayer(sock);
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    auto found = stallsByPlayer.find(request->iStreetStallPC_ID);
    const bool isOwner = viewer != nullptr && viewer->iID == request->iStreetStallPC_ID;
    const bool isUnexpired = found != stallsByPlayer.end() && found->second.expiresAt > now;
    if (!isUnexpired || (!found->second.open && !isOwner)) {
        sendStallError(sock, REP_STALL_ITEM_LIST_FAIL, 1);
        return;
    }
    const size_t activeCount = found->second.listings.size();
    const size_t soldCount = isOwner ? found->second.soldItems.size() : 0;
    const size_t totalCount = activeCount + soldCount;
    size_t size = sizeof(sP_FE2CL_PC_STREETSTALL_REP_ITEM_LIST)
        + totalCount * sizeof(Reborn::StreetStallItemInfo);
    std::vector<uint8_t> buffer(size, 0);
    auto* header = reinterpret_cast<sP_FE2CL_PC_STREETSTALL_REP_ITEM_LIST*>(buffer.data());
    header->iStreetStallPC_ID = request->iStreetStallPC_ID;
    header->iItemListCount = static_cast<int>(totalCount);
    auto* output = reinterpret_cast<Reborn::StreetStallItemInfo*>(buffer.data() + sizeof(*header));
    int index = 0;
    for (const auto& entry : found->second.listings) {
        output[index].iListNum = entry.first;
        output[index].Item = Reborn::toWire(entry.second.item);
        output[index].iPrice = entry.second.price;
        output[index].iDyeColor = entry.second.dyeColor;
        index++;
    }
    if (isOwner) {
        for (size_t sIdx = 0; sIdx < found->second.soldItems.size(); ++sIdx) {
            const StallSoldEntry& sold = found->second.soldItems[sIdx];
            output[index].iListNum = 100 + static_cast<int>(sIdx);
            output[index].Item = Reborn::toWire(sold.item);
            output[index].iPrice = sold.price;
            output[index].iDyeColor = sold.dyeColor;
            index++;
        }
    }
    sock->sendPacket(buffer.data(), REP_STALL_ITEM_LIST, buffer.size());
}

static void stallItemBuy(CNSocket* sock, CNPacketData* data) {
    auto* request = reinterpret_cast<sP_CL2FE_PC_STREETSTALL_REQ_ITEM_BUY*>(data->buf);
    Player* buyer = PlayerManager::getPlayer(sock);
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    if (buyer == nullptr || buyer->HP <= 0) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 8);
        return;
    }
    if (buyer->isTrading) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 1);
        return;
    }
    if (request->iStreetStallPC_ID == buyer->iID) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 3);
        return;
    }
    if (request->iStreetStallPC_ID <= 0) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 2);
        return;
    }
    if (request->iEmptyInvenSlotNum < 0 || request->iEmptyInvenSlotNum >= AINVEN_COUNT
        || isSlotExplicitlyLockedOrBlocked(buyer, request->iEmptyInvenSlotNum)
        || buyer->Inven[request->iEmptyInvenSlotNum].iID != 0) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 7);
        return;
    }

    auto stallFound = stallsByPlayer.find(request->iStreetStallPC_ID);
    if (stallFound == stallsByPlayer.end() || !stallFound->second.open
        || stallFound->second.expiresAt <= now) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 2);
        return;
    }

    auto listingFound = stallFound->second.listings.find(request->iItemListNum);
    if (listingFound == stallFound->second.listings.end()) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 5);
        return;
    }
    StallListing listing = listingFound->second;
    if (listing.inventorySlot < 0 || listing.inventorySlot >= AINVEN_COUNT
        || listing.price <= 0 || listing.price > PC_CANDY_MAX
        || listing.item.iID <= 0 || listing.item.iType < 0 || listing.item.iOpt <= 0
        || Items::isExpired(listing.item, now)) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 5);
        return;
    }
    if (buyer->money < listing.price) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 6);
        return;
    }
    if (!inMarketArea(buyer)) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 4);
        return;
    }

    CNSocket* sellerSock = PlayerManager::getSockFromID(request->iStreetStallPC_ID);
    Player offlineSeller = {};
    Player* seller = sellerSock == nullptr ? &offlineSeller : PlayerManager::getPlayer(sellerSock);
    if (sellerSock == nullptr)
        Database::getPlayer(&offlineSeller, request->iStreetStallPC_ID);
    if (seller == nullptr || seller == buyer || seller->iID != request->iStreetStallPC_ID) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 2);
        return;
    }
    if (!inMarketArea(seller) || seller->instanceID != buyer->instanceID
        || std::abs(int64_t(seller->x)-buyer->x) > 2500
        || std::abs(int64_t(seller->y)-buyer->y) > 2500
        || std::abs(int64_t(seller->z)-buyer->z) > 1500) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 4);
        return;
    }
    if (!isValidStallItem(seller, listing.inventorySlot, now)
        || !containsStallItem(seller->Inven[listing.inventorySlot], listing.item)) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 5);
        return;
    }

    const int64_t sellerBalance = static_cast<int64_t>(seller->money) + listing.price;
    const int64_t newEarnings = static_cast<int64_t>(stallFound->second.earnings) + listing.price;
    if (sellerBalance > PC_CANDY_MAX || newEarnings > std::numeric_limits<int32_t>::max()) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 8);
        return;
    }

    Player stagedBuyer = *buyer;
    Player stagedSeller = *seller;
    stagedBuyer.money -= listing.price;
    stagedSeller.money = static_cast<int32_t>(sellerBalance);
    stagedBuyer.Inven[request->iEmptyInvenSlotNum] = listing.item;
    sItemBase& remaining = stagedSeller.Inven[listing.inventorySlot];
    Items::Item* soldMeta = Items::getItemData(listing.item.iID, listing.item.iType);
    if (soldMeta != nullptr && soldMeta->stackSize > 1) {
        remaining.iOpt -= listing.item.iOpt;
        if (remaining.iOpt <= 0)
            remaining = {};
    } else {
        remaining = {};
    }
    StallState stagedStall = stallFound->second;
    stagedStall.earnings = static_cast<int32_t>(newEarnings);
    stagedStall.listings.erase(request->iItemListNum);
    stagedStall.soldItems.push_back({listing.item, listing.price, listing.dyeColor, now});
    if (stagedStall.soldItems.size() > 32)
        stagedStall.soldItems.erase(stagedStall.soldItems.begin());

    const int buyerDyeSlot = AEQUIP_COUNT + request->iEmptyInvenSlotNum;
    const int sellerDyeSlot = AEQUIP_COUNT + listing.inventorySlot;
    loadInventoryState(buyer->iID);
    loadInventoryState(seller->iID);
    const int dye = dyesByPlayer[seller->iID].count(sellerDyeSlot) ? dyesByPlayer[seller->iID][sellerDyeSlot] : 0;
    const bool clearSellerDye = remaining.iID == 0;
    if (dye != listing.dyeColor || !Database::updatePlayers({&stagedBuyer, &stagedSeller}, [&] {
        bool ok = writeStall(seller->iID, stagedStall)
            && writeInts("DELETE FROM RebornItemDyes WHERE PlayerID=? AND SlotNum=?;", {buyer->iID, buyerDyeSlot});
        if (ok && clearSellerDye)
            ok = writeInts("DELETE FROM RebornItemDyes WHERE PlayerID=? AND SlotNum=?;", {seller->iID, sellerDyeSlot});
        if (ok && dye != 0)
            ok = writeInts("INSERT INTO RebornItemDyes(PlayerID,SlotNum,Color) VALUES(?,?,?);", {buyer->iID, buyerDyeSlot, dye});
        return ok;
    })) {
        sendStallError(sock, REP_STALL_ITEM_BUY_FAIL, 8);
        return;
    }

    buyer->money = stagedBuyer.money;
    seller->money = stagedSeller.money;
    buyer->Inven[request->iEmptyInvenSlotNum] = stagedBuyer.Inven[request->iEmptyInvenSlotNum];
    seller->Inven[listing.inventorySlot] = remaining;
    stallFound->second = std::move(stagedStall);
    if (clearSellerDye)
        dyesByPlayer[seller->iID].erase(sellerDyeSlot);
    dyesByPlayer[buyer->iID].erase(buyerDyeSlot);
    if (dye != 0)
        dyesByPlayer[buyer->iID][buyerDyeSlot] = dye;

    Reborn::StreetStallBuySuccessBuyer buyerResponse = {};
    buyerResponse.iStreetStallPC_ID = seller->iID;
    buyerResponse.iPC_Candy = buyer->money;
    buyerResponse.iPC_ItemInvenSlotNum = request->iEmptyInvenSlotNum;
    buyerResponse.PC_Item = Reborn::toWire(listing.item);
    buyerResponse.iItemListNum = request->iItemListNum;
    sock->sendPacket(&buyerResponse, REP_STALL_ITEM_BUY_SUCC_BUYER, sizeof(buyerResponse));

    Reborn::StreetStallBuySuccessSeller sellerResponse = {};
    sellerResponse.iBuyerPC_ID = buyer->iID;
    sellerResponse.iStreetStallPC_Candy = seller->money;
    sellerResponse.iStreetStallPC_ItemInvenSlotNum = listing.inventorySlot;
    sellerResponse.StreetStallPC_Item = Reborn::toWire(remaining);
    sellerResponse.iItemListNum = request->iItemListNum;
    if (sellerSock != nullptr) {
        sellerSock->sendPacket(&sellerResponse, REP_STALL_ITEM_BUY_SUCC_SELLER, sizeof(sellerResponse));
        sendDyeInfo(sellerSock, seller->iID);
        sendStallInfo(sellerSock, seller, stallFound->second, true, 1);
        Chat::sendServerMessage(sellerSock,
            "[Store] Sold an item for " + std::to_string(listing.price)
            + " Taros! (Collected: " + std::to_string(stallFound->second.earnings) + " Taros)");
    } else {
        sendStallInfo(sock, seller, stallFound->second, false, 0);
    }
    sendDyeInfo(sock, buyer->iID);
    bumpMedalMetric(sock, M_STORE_SALES, 1, false);
    if (sellerSock != nullptr)
        bumpMedalMetric(sellerSock, M_STORE_SALES, 1, false);
}

static void stallPriceHint(CNSocket* sock, CNPacketData* data) {
    auto* request = reinterpret_cast<Reborn::StreetStallPriceHintRequest*>(data->buf);
    const int reqEnchant = std::max(0, request->iEnchant);
    Items::Item* itemData = Items::getItemData(request->iItemID, request->iItemType);
    const bool stackable = itemData != nullptr && itemData->stackSize > 1;
    Reborn::StreetStallPriceHint response = {};
    response.iItemType = request->iItemType;
    response.iItemID = request->iItemID;
    response.iEnchant = reqEnchant;
    int samples = 0;
    int64_t total = 0;
    int maximum = 0;
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    auto accumulate = [&](const sItemBase& item, int price) {
        if (item.iType != request->iItemType || item.iID != request->iItemID || price <= 0)
            return;
        if (!stackable && stallEnchantStage(item) != reqEnchant)
            return;
        const int unitPrice = stackable ? std::max(1, price / std::max(1, item.iOpt)) : price;
        samples++;
        total += unitPrice;
        maximum = std::max(maximum, unitPrice);
    };
    for (const auto& stall : stallsByPlayer) {
        if (stall.second.open && stall.second.expiresAt > now) {
            for (const auto& entry : stall.second.listings)
                accumulate(entry.second.item, entry.second.price);
        }
        for (const auto& sold : stall.second.soldItems) {
            if (sold.soldAt == 0 || (now - sold.soldAt) <= 7 * 86400)
                accumulate(sold.item, sold.price);
        }
    }
    response.iUnitPrice = samples == 0 ? 0 : static_cast<int>(total / samples);
    response.iSampleCount = samples;
    response.iMaxPrice = maximum;
    sock->sendPacket(&response, REP_STALL_PRICE_HINT, sizeof(response));
}

static void recustomize(CNSocket* sock, CNPacketData* data) {
    auto* request = reinterpret_cast<Reborn::PCRecustomizeRequest*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    if (player == nullptr || request->iSlotNum < 0 || request->iSlotNum >= AINVEN_COUNT) {
        sendStallError(sock, REP_PC_RECUSTOMIZE_FAIL, 1);
        return;
    }
    sItemBase& changer = player->Inven[request->iSlotNum];
    if (changer.iType != 7 || changer.iID != STYLE_CHANGER_ID || changer.iOpt <= 0
        || Items::isExpired(changer, std::time(nullptr))
        || RebornFeatures::isInventorySlotLocked(player, request->iSlotNum)) {
        sendStallError(sock, REP_PC_RECUSTOMIZE_FAIL, 2);
        return;
    }

    const bool commonStyleValid = request->iBody >= 0 && request->iBody <= 2
        && request->iHairColor >= 0 && request->iHairColor <= 0xFFFFFF
        && request->iEyeColor >= 0 && request->iEyeColor <= 0xFFFFFF
        && request->iHairColor2 >= 0 && request->iHairColor2 <= 0xFFFFFF
        && request->iEyeColor2 >= 0 && request->iEyeColor2 <= 0xFFFFFF
        && request->iSkinColor >= 0 && request->iSkinColor <= 127
        && request->iHeight >= 0 && request->iHeight <= 4;
    const bool genderStyleValid = AvatarStyles::validStyle(player->PCStyle.iGender,
        request->iFaceStyle, request->iHairStyle);
    if (!commonStyleValid || !genderStyleValid) {
        sendStallError(sock, REP_PC_RECUSTOMIZE_FAIL, 3);
        return;
    }
    const sPCStyle previousStyle = player->PCStyle;
    const std::array<int32_t, 4> previousColors = {player->rebornHairColor,
        player->rebornEyeColor, player->rebornHairColor2, player->rebornEyeColor2};
    const sItemBase previousChanger = changer;
    player->PCStyle.iFaceStyle = (int8_t)request->iFaceStyle;
    player->PCStyle.iHairStyle = (int8_t)request->iHairStyle;
    player->rebornHairColor = request->iHairColor;
    player->rebornEyeColor = request->iEyeColor;
    player->rebornHairColor2 = request->iHairColor2;
    player->rebornEyeColor2 = request->iEyeColor2;
    player->PCStyle.iHairColor = (int8_t)request->iHairColor;
    player->PCStyle.iEyeColor = (int8_t)request->iEyeColor;
    player->PCStyle.iSkinColor = (int8_t)request->iSkinColor;
    player->PCStyle.iHeight = (int8_t)request->iHeight;
    player->PCStyle.iBody = (int8_t)request->iBody;
    changer.iOpt--;
    if (changer.iOpt <= 0) changer = {};
    Reborn::PCRecustomizeSuccess response = {
        request->iFaceStyle, request->iHairStyle, request->iHairColor,
        request->iEyeColor, request->iSkinColor, request->iHeight, request->iBody,
        request->iHairColor2, request->iEyeColor2
    };
    if (!Database::updatePlayer(player)) {
        player->PCStyle = previousStyle;
        player->rebornHairColor = previousColors[0];
        player->rebornEyeColor = previousColors[1];
        player->rebornHairColor2 = previousColors[2];
        player->rebornEyeColor2 = previousColors[3];
        changer = previousChanger;
        sendStallError(sock, REP_PC_RECUSTOMIZE_FAIL, 4);
        return;
    }
    Reborn::ItemUseSuccess used = {};
    used.iPC_ID = player->iID;
    used.eIL = (int)Items::SlotType::INVENTORY;
    used.iSlotNum = request->iSlotNum;
    used.RemainItem = Reborn::toWire(changer);
    sock->sendPacket(&used, P_FE2CL_REP_PC_ITEM_USE_SUCC, sizeof(used));
    sock->sendPacket(&response, REP_PC_RECUSTOMIZE_SUCC, sizeof(response));
}

static bool canUseMovementAbility(Player* player) {
    return player && player->initialLoadDone && player->HP > 0 && !player->onMonkey
        && !(player->iPCState & 8);
}

static void dash(CNSocket* sock, CNPacketData* data) {
    Player* player = PlayerManager::getPlayer(sock);
    int direction = reinterpret_cast<Reborn::IntState*>(data->buf)->value;
    time_t now = getTime();
    Reborn::DashFail failure = {2, 0};
    if (!canUseMovementAbility(player) || player->hasBuff(ECSB_STUN) || player->hasBuff(ECSB_MEZ)
        || (direction != 1 && direction != 3 && direction != 5 && direction != 7)) {
        sock->sendPacket(&failure, 822083938, sizeof(failure));
        return;
    }
    if (now < player->dashReadyAt) {
        failure = {1, static_cast<int32_t>(player->dashReadyAt - now)};
        sock->sendPacket(&failure, 822083938, sizeof(failure));
        return;
    }
    player->dashReadyAt = now + 5000;
    Reborn::IntState response = {5000};
    sock->sendPacket(&response, 822083937, sizeof(response));
}

static void stunEscape(CNSocket* sock, CNPacketData* data) {
    Player* player = PlayerManager::getPlayer(sock);
    if (player == nullptr)
        return;
    if (reinterpret_cast<Reborn::IntState*>(data->buf)->value != player->iID) {
        sock->protocolViolation("stun escape player mismatch", REQ_STUN_ESCAPE);
        return;
    }
    if (!canUseMovementAbility(player) || !player->hasBuff(ECSB_STUN)
        || player->stunEscapeUntil == 0 || getTime() > player->stunEscapeUntil)
        return;
    player->stunEscapeUntil = 0;
    player->removeBuff(ECSB_STUN);
}

void RebornFeatures::sendStoreState(CNSocket* viewer, Player* player) {
    if (viewer == nullptr || player == nullptr) return;
    auto found = stallsByPlayer.find(player->iID);
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    if (found != stallsByPlayer.end() && found->second.open && found->second.expiresAt > now)
        sendStallInfo(viewer, player, found->second, false, 1);
}

void RebornFeatures::sendDyeLook(CNSocket* viewer, Player* player) {
    if (viewer == nullptr || player == nullptr) return;
    Reborn::PCDyeState state = buildDyeState(player);
    viewer->sendPacket(&state, REP_PC_DYE_STATE, sizeof(state));
    int titleId = loadPlayerTitle(player->iID);
    if (titleId > 0) sendTitleState(viewer, player->iID, titleId);
}

void checkBuffExpiries(CNServer*, time_t) {
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    // Auto-close any open Player Stores whose 12-hour timer has expired.
    for (auto& entry : stallsByPlayer) {
        if (!entry.second.open || entry.second.expiresAt > now)
            continue;
        StallState staged = entry.second;
        staged.open = false;
        staged.openerSlot = -1;
        staged.listings.clear();
        if (!Database::updatePlayers({}, [&] { return writeStall(entry.first, staged); }))
            continue;
        entry.second = std::move(staged);
        CNSocket* ownerSock = PlayerManager::getSockFromID(entry.first);
        if (ownerSock != nullptr) {
            Player* owner = PlayerManager::getPlayer(ownerSock);
            if (owner != nullptr) {
                sendStallInfo(ownerSock, owner, entry.second, true, 1);
                sendPlayerStats(ownerSock, owner);
                sendExtrasState(ownerSock, owner);
                Chat::sendServerMessage(ownerSock,
                    "Your Player Store's 12-hour timer has expired and it is now closed.");
            }
        }
    }
    for (auto& pair : PlayerManager::players) {
        CNSocket* sock = pair.first;
        Player* player = pair.second;
        if (!sock || !player || !player->initialLoadDone) continue;
        const bool blossomOn = loadExtrasCopy(player->iID).blossomUntil > now;
        const bool storeOn = isStoreBlessingActive(player->iID);
        const int mask = (blossomOn ? 1 : 0) | (storeOn ? 2 : 0);
        auto it = lastBuffMaskByPlayer.find(player->iID);
        if (it == lastBuffMaskByPlayer.end()) {
            lastBuffMaskByPlayer[player->iID] = mask;
            continue;
        }
        if (it->second != mask) {
            const int prev = it->second;
            it->second = mask;
            sendPlayerStats(sock, player);
            sendExtrasState(sock, player);
            if ((prev & 1) && !(mask & 1))
                Chat::sendServerMessage(sock, "Blossom's Strategic Energy has expired.");
            if ((prev & 2) && !(mask & 2))
                Chat::sendServerMessage(sock, "Player Store Blessing has expired.");
        }
    }
}

void RebornFeatures::init() {
    std::ifstream medalFile(settings::TDATADIR+"/december-medals.json");
    if (medalFile) medalRules=nlohmann::json::parse(medalFile).get<std::vector<std::array<int,4>>>();
    CNShardServer::ShardPackets[0x1300D303] = inspectDecemberMedals;
    CNShardServer::ShardPackets[DECEMBER_ACTION] = decemberAction;
    CNShardServer::ShardPackets[DECEMBER_EXCHANGE_BUY] = decemberExchangeBuy;
    CNShardServer::ShardPackets[DECEMBER_EVENT_PROGRESS] = decemberEventProgress;
    CNShardServer::ShardPackets[REQ_DASH] = dash;
    CNShardServer::ShardPackets[REQ_STUN_ESCAPE] = stunEscape;
    CNShardServer::ShardPackets[REQ_PLAYER_INSPECT] = inspectPlayer;
    CNShardServer::ShardPackets[REQ_ATTENDANCE] = attendance;
    CNShardServer::ShardPackets[REQ_CHEST_CONTENT] = chestContent;
    CNShardServer::ShardPackets[REQ_RANKING_PAGE] = rankingPage;
    CNShardServer::ShardPackets[REQ_RANKING_PLAYER] = rankingPlayer;
    CNShardServer::ShardPackets[REQ_COLLECTION_REGISTER] = collectionRegister;
    CNShardServer::ShardPackets[REQ_COLLECTION_UNREGISTER] = collectionUnregister;
    CNShardServer::ShardPackets[REQ_ITEM_LOCK] = setItemLock;
    CNShardServer::ShardPackets[REQ_PVP_INVITE] = pvpInvite;
    CNShardServer::ShardPackets[REQ_PVP_ANSWER] = pvpAnswer;
    CNShardServer::ShardPackets[REQ_CARD_UNLOCK] = unlockCard;
    CNShardServer::ShardPackets[REQ_SET_DND] = setDnd;
    CNShardServer::ShardPackets[REQ_SET_INSPECT] = setInspect;
    CNShardServer::ShardPackets[REQ_SET_HIDE] = setHide;
    CNShardServer::ShardPackets[REQ_SET_BUDDY_WARP] = setBuddyWarp;
    CNShardServer::ShardPackets[REQ_ITEM_DYE] = itemDye;
    CNShardServer::ShardPackets[REQ_DISMANTLE] = dismantleItems;
    CNShardServer::ShardPackets[REQ_STALL_READY] = stallReady;
    CNShardServer::ShardPackets[REQ_STALL_CANCEL] = stallCancel;
    CNShardServer::ShardPackets[REQ_STALL_REGISTER_ITEM] = stallRegisterItem;
    CNShardServer::ShardPackets[REQ_STALL_UNREGISTER_ITEM] = stallUnregisterItem;
    CNShardServer::ShardPackets[REQ_STALL_SALE_START] = stallSaleStart;
    CNShardServer::ShardPackets[REQ_STALL_ITEM_LIST] = stallItemList;
    CNShardServer::ShardPackets[REQ_STALL_ITEM_BUY] = stallItemBuy;
    CNShardServer::ShardPackets[REQ_STALL_SET_TITLE] = stallSetTitle;
    CNShardServer::ShardPackets[REQ_PC_RECUSTOMIZE] = recustomize;
    CNShardServer::ShardPackets[REQ_STALL_PRICE_HINT] = stallPriceHint;
    REGISTER_SHARD_TIMER(checkpointOnline, 60000);
    REGISTER_SHARD_TIMER(attendanceRollover, 30000);
    REGISTER_SHARD_TIMER(checkBuffExpiries, 5000);
}

void RebornFeatures::onInitialLoad(CNSocket* sock) {
    Player* player = PlayerManager::getPlayer(sock);
    if (player == nullptr)
        return;
    rankSession.emplace(player->iID,std::time(nullptr));
    sendStoreState(sock, player);
    loadState(player->iID);
    restoreLostNanoMission(sock, player);
    sendCardInfo(sock, player->iID, REP_CARD_INFO);
    sendCollectionInfo(sock, player->iID);
    sendLockInfo(sock, player->iID);
    sendPlayerStats(sock, player);
    sendDyeInfo(sock, player->iID);
    sendDyeState(sock, player);
    sendBoostInfo(sock, player->iID);
    sendWeeklyInfo(sock, player->iID);
    AttendanceState attendanceState;
    if (visitAttendance(player->iID, attendanceState))
        sendAttendanceEvent(sock, player, attendanceState);
    awardPendingWeeklyRaceReward(sock, player);
    Reborn::IntState dnd = {settingsByPlayer[player->iID].dnd};
    Reborn::IntState inspect = {settingsByPlayer[player->iID].blockInspect};
    Reborn::IntState hide = {settingsByPlayer[player->iID].hideFlags};
    Reborn::IntState buddyWarp = {settingsByPlayer[player->iID].blockBuddyWarp};
    sock->sendPacket(&dnd, REP_DND_STATE, sizeof(dnd));
    sock->sendPacket(&inspect, REP_INSPECT_STATE, sizeof(inspect));
    sock->sendPacket(&hide, REP_HIDE_STATE, sizeof(hide));
    sock->sendPacket(&buddyWarp, REP_BUDDY_WARP_STATE, sizeof(buddyWarp));
    std::time_t now = std::time(nullptr);
    Reborn::ServerTime serverTime = {(int)(now % 86400)};
    sock->sendPacket(&serverTime, REP_SERVER_TIME, sizeof(serverTime));
    Reborn::RepeatQuestFlag repeat = {};
    fillRepeatQuestFlags(player, repeat.aRepeatQuestFlag, 8);
    for (int i = 0; i < 4; i++)
        repeat.aRepeatPeriod[i] = 1;
    sock->sendPacket(&repeat, REP_REPEAT_QUEST_FLAG, sizeof(repeat));
    // Sync any items stored in expanded bag slots 50..59 (since wire PCLoadData2CL holds slots 0..49)
    for (int slot = 50; slot < AINVEN_COUNT; ++slot) {
        if (player->Inven[slot].iID <= 0) continue;
        INITSTRUCT(sP_FE2CL_REP_PC_GIVE_ITEM_SUCC, resp);
        resp.eIL = (int)Items::SlotType::INVENTORY;
        resp.iSlotNum = slot;
        resp.Item = player->Inven[slot];
        auto wireGive = Reborn::toWire(resp);
        sock->sendPacket(&wireGive, P_FE2CL_REP_PC_GIVE_ITEM_SUCC, sizeof(wireGive));
    }
    sendTitleState(sock, player->iID, loadPlayerTitle(player->iID));
    sendExtrasState(sock, player);
}

void RebornFeatures::onDecemberPower(CNSocket* sock) { decemberState(sock, Activity::power); }
void RebornFeatures::onDecemberMission(CNSocket* sock) { decemberState(sock, Activity::mission); }

void RebornFeatures::onMobKilled(CNSocket* sock, Mob* mob) {
    Player* killer = PlayerManager::getPlayer(sock);
    if (mob != nullptr && mob->type == 11) {
        if (killer != nullptr && killer->Nanos[42].iID == 0) {
            if (Nanos::addNano(sock, 42, 0, false)) {
                Chat::sendServerMessage(sock, "Double Shift complete! You acquired the Frankie Nano.");
            }
        }
    }
    if (killer != nullptr) {
        const int activeEv = activeEventForPlayer(killer->iID);
        if (activeEv == 0) {
            // Matter Surge: defeating mobs automatically counts toward 40 kills!
            advanceTimedEvent(sock, killer, 0, 1, true);
        } else if (activeEv == 5) {
            // Lab Lockdown: every 3 mob defeats clears a wave (8 waves total)!
            static std::unordered_map<int, int> waveKills;
            if (++waveKills[killer->iID] >= 3) {
                waveKills[killer->iID] = 0;
                advanceTimedEvent(sock, killer, 5, 1, false);
            }
        }
        // Track boss kills, group kills, and exact 7 Weapon Mastery classes
        {
            std::lock_guard<std::mutex> lock(dbCrit);
            MedalCounterCache& cache = ensureCountersLoadedLocked(killer->iID);
            if (killer->group != nullptr)
                addCounterVal(cache, M_GROUP_KILLS, 1);
            if (mob != nullptr) {
                const int mobMaxHp = mob->getMaxHP();
                const bool isBoss = (mobMaxHp >= 1500) || (killer->instanceID != INSTANCE_OVERWORLD && mobMaxHp >= 600);
                if (isBoss) {
                    addCounterVal(cache, M_BOSS_KILLS, 1);
                    addCounterVal(cache, M_DUEL_OR_BOSS, 1);
                }
            }
            int wclass = 1; // Unarmed / fists defaults to Gauntlets class
            if (killer->Equip[EQUIP_SLOT_HAND].iID > 0) {
                const Items::Item* w = Items::getItemData(
                    killer->Equip[EQUIP_SLOT_HAND].iID, killer->Equip[EQUIP_SLOT_HAND].iType);
                if (w != nullptr && w->weaponMasteryClass >= 0 && w->weaponMasteryClass <= 6)
                    wclass = w->weaponMasteryClass;
            }
            addCounterVal(cache, M_WPN_SWORD + wclass, 1);
        }
    }
    decemberState(sock, Activity::defeat);
    auto found = npcToCard.find(mob->type);
    if (found == npcToCard.end())
        return;
    Player* player = PlayerManager::getPlayer(sock);
    loadState(player->iID);
    int cardId = found->second;
    CardState& state = cardsByPlayer[player->iID][cardId];
    CardState next = state;
    next.kills = (int)std::min<int64_t>((int64_t)next.kills + 1, std::numeric_limits<int>::max());
    if (!Database::updatePlayers({}, [&] { return writeCard(player->iID, cardId, next); }))
        return;
    state = next;
    Reborn::MonsterCardKill packet = {cardId, state.kills};
    sock->sendPacket(&packet, REP_CARD_KILL, sizeof(packet));

    const CardDefinition* card = findCard(cardId);
    if (card != nullptr && !state.unlocked && Rand::rand(100) < card->dropChance)
        giveCardItem(sock, player, *card, mob->type);
}

bool RebornFeatures::canAttackPlayer(Player* attacker, Player* target) {
    auto found = activePvp.find(attacker->iID);
    return found != activePvp.end() && found->second == target->iID;
}

bool RebornFeatures::allowsBuddyWarp(Player* player) {
    if (player == nullptr)
        return false;
    loadState(player->iID);
    return settingsByPlayer[player->iID].blockBuddyWarp == 0;
}

int RebornFeatures::getHideFlags(Player* player) {
    if (player == nullptr)
        return 0;
    loadState(player->iID);
    return settingsByPlayer[player->iID].hideFlags;
}

void RebornFeatures::onMobDamaged(CNSocket* sock, Mob* mob, int damage) {
    if (!sock || !mob || damage <= 0) return;
    Player* player = PlayerManager::getPlayer(sock);
    if (!player) return;
    if (activeEventForPlayer(player->iID) == 2) {
        // Colossus Alert: real combat damage advances the 4,000 personal damage goal!
        advanceTimedEvent(sock, player, 2, std::min(damage, 2000), true);
    }
}

void RebornFeatures::onRaceCompleted(CNSocket* sock, Player* player, int podsCollected, int maxPods, bool topRank, bool fastRun) {
    if (!sock || !player) return;
    if (activeEventForPlayer(player->iID) == 6 && maxPods > 0 && podsCollected * 2 >= maxPods) {
        // Overdrive Sprint: finishing an IZ race with >=50% pods completes the event!
        advanceTimedEvent(sock, player, 6, 1, false);
    }
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        MedalCounterCache& cache = ensureCountersLoadedLocked(player->iID);
        addCounterVal(cache, M_RACES_FINISHED, 1);
        if (podsCollected > 0) addCounterVal(cache, M_RACE_PODS, podsCollected);
        if (topRank) addCounterVal(cache, M_RACE_GOLD, 1);
        if (fastRun) addCounterVal(cache, M_RACE_FAST, 1);
        addCounterVal(cache, M_IZ_VISITS, 1);
    }
    decemberState(sock, Activity::none, -1, false);
}

void RebornFeatures::onCritHit(CNSocket* sock) {
    bumpMedalMetric(sock, M_CRIT_HITS, 1, true);
}

void RebornFeatures::onPlayerKnockout(CNSocket* sock) {
    bumpMedalMetric(sock, M_KNOCKOUTS, 1, false);
}

void RebornFeatures::onLairEntered(CNSocket* sock) {
    if (!sock) return;
    Player* player = PlayerManager::getPlayer(sock);
    if (!player) return;
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        MedalCounterCache& cache = ensureCountersLoadedLocked(player->iID);
        addCounterVal(cache, M_LAIR_ENTRIES, 1);
        addCounterVal(cache, M_IZ_VISITS, 1);
    }
    decemberState(sock, Activity::none, -1, false);
}

void RebornFeatures::onTransportRide(CNSocket* sock) {
    bumpMedalMetric(sock, M_TRANSPORT_RIDES, 1, false);
}

void RebornFeatures::onVehicleMounted(CNSocket* sock) {
    bumpMedalMetric(sock, M_VEHICLE_RIDES, 1, false);
}

void RebornFeatures::onTradeCompleted(CNSocket* sock) {
    bumpMedalMetric(sock, M_TRADES, 1, false);
}

void RebornFeatures::onVendorBuy(CNSocket* sock) {
    bumpMedalMetric(sock, M_VENDOR_BUYS, 1, false);
}

void RebornFeatures::onGroupJoined(CNSocket* sock) {
    bumpMedalMetric(sock, M_SOCIAL_GROUPS, 1, false);
}

void RebornFeatures::onChatMessage(CNSocket* sock) {
    bumpMedalMetric(sock, M_CHAT_MSGS, 1, true);
}

void RebornFeatures::onEmoteUsed(CNSocket* sock) {
    bumpMedalMetric(sock, M_EMOTES, 1, true);
}

void RebornFeatures::onEmailSent(CNSocket* sock) {
    bumpMedalMetric(sock, M_EMAILS_SENT, 1, false);
}

void RebornFeatures::onItemCrafted(CNSocket* sock) {
    bumpMedalMetric(sock, M_ITEMS_CRAFTED, 1, false);
}

void RebornFeatures::onCrateOpened(CNSocket* sock) {
    bumpMedalMetric(sock, M_GIFTS_CLAIMED, 1, false);
}

void RebornFeatures::onPlayerJump(CNSocket* sock) {
    bumpMedalMetric(sock, M_JUMPS, 1, true);
}

void RebornFeatures::onPlayerMoved(CNSocket* sock, int oldX, int oldY, int newX, int newY, int newZ) {
    if (!sock) return;
    Player* player = PlayerManager::getPlayer(sock);
    if (!player) return;
    const double dx = static_cast<double>(newX) - static_cast<double>(oldX);
    const double dy = static_cast<double>(newY) - static_cast<double>(oldY);
    const double step = std::sqrt(dx * dx + dy * dy);
    bool bumped = false;
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        MedalCounterCache& cache = ensureCountersLoadedLocked(player->iID);
        if (step > 1.0 && step < 12000.0) {
            if ((player->iPCState & 8) != 0) {
                cache.vehDistRem += step;
                if (cache.vehDistRem >= 10000.0) {
                    const int units = static_cast<int>(cache.vehDistRem / 10000.0);
                    cache.vehDistRem -= units * 10000.0;
                    addCounterVal(cache, M_VEHICLE_DIST, units);
                    bumped = true;
                }
            } else {
                cache.footDistRem += step;
                if (cache.footDistRem >= 10000.0) {
                    const int units = static_cast<int>(cache.footDistRem / 10000.0);
                    cache.footDistRem -= units * 10000.0;
                    addCounterVal(cache, M_FOOT_DIST, units);
                    bumped = true;
                }
            }
        }
        const uint64_t sx = static_cast<uint32_t>(newX / 16000);
        const uint64_t sy = static_cast<uint32_t>(newY / 16000);
        const uint64_t sectorKey = (sx << 32) | sy;
        if (cache.sessionSectors.insert(sectorKey).second) {
            if (static_cast<int32_t>(cache.sessionSectors.size()) > getCounterVal(cache, M_SECTORS)) {
                addCounterVal(cache, M_SECTORS, 1);
                bumped = true;
            }
        }
        if (getCounterVal(cache, M_WATER_SWIM) == 0 && ((player->iPCState & 2) != 0
            || (player->instanceID == INSTANCE_OVERWORLD && newZ < -7800 && newZ > -10500))) {
            addCounterVal(cache, M_WATER_SWIM, 1);
            bumped = true;
        }
    }
    if (bumped)
        decemberState(sock, Activity::none, -1, true);
}

void RebornFeatures::onMedalProgressChanged(CNSocket* sock) {
    decemberState(sock, Activity::none, -1, true);
}

void RebornFeatures::refreshPlayerStats(CNSocket* sock, Player* player) {
    if (!sock || !player) return;
    sendPlayerStats(sock, player);
    sendExtrasState(sock, player);
    decemberState(sock, Activity::none, -1, true);
}

bool RebornFeatures::reopenPlayerStore(CNSocket* sock) {
    Player* player = PlayerManager::getPlayer(sock);
    if (!player) return false;
    if (player->isTrading) {
        Chat::sendServerMessage(sock, "You can't reopen your Player Store while trading.");
        return false;
    }
    auto found = stallsByPlayer.find(player->iID);
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    if (found == stallsByPlayer.end() || found->second.expiresAt <= now) {
        Chat::sendServerMessage(sock, "You do not have an active Player Store to reopen.");
        return false;
    }
    if (found->second.open) {
        sendStallInfo(sock, player, found->second, true, 1);
        Chat::sendServerMessage(sock, "Your Player Store is already open! Click Manage My Store or type /mystore to edit it.");
        return true;
    }
    if (!inMarketArea(player)) {
        Chat::sendServerMessage(sock, "Move into a market area (Sector V Computress or Peach Creek Commons Eddy) to reopen your Player Store.");
        return false;
    }
    if (hasNearbyOtherOpenStore(player, now)) {
        Chat::sendServerMessage(sock, "There is another store too close to this spot.");
        return false;
    }
    StallState staged = found->second;
    for (auto it = staged.listings.begin(); it != staged.listings.end(); ) {
        const StallListing& l = it->second;
        if (!isValidStallItem(player, l.inventorySlot, now)
            || !containsStallItem(player->Inven[l.inventorySlot], l.item)) {
            it = staged.listings.erase(it);
        } else {
            ++it;
        }
    }
    if (staged.listings.empty()) {
        Chat::sendServerMessage(sock, "Your previous store has no listed items remaining. Use a Player Store Opener to start a new store.");
        return false;
    }
    staged.open = true;
    staged.standX = player->x;
    staged.standY = player->y;
    staged.standZ = player->z;
    staged.standAngle = player->angle;
    if (!Database::updatePlayers({}, [&] { return writeStall(player->iID, staged); }))
        return false;
    found->second = std::move(staged);
    sendStallInfo(sock, player, found->second, true, 1);
    sendPlayerStats(sock, player);
    sendExtrasState(sock, player);
    Chat::sendServerMessage(sock, "Reopened your active Player Store without consuming a new opener!");
    return true;
}

bool RebornFeatures::closePlayerStore(CNSocket* sock) {
    Player* player = PlayerManager::getPlayer(sock);
    if (!player) return false;
    auto found = stallsByPlayer.find(player->iID);
    const int64_t now = static_cast<int64_t>(std::time(nullptr));
    if (found == stallsByPlayer.end() || !found->second.open || found->second.expiresAt <= now)
        return false;
    StallState staged = found->second;
    staged.open = false;
    if (!Database::updatePlayers({}, [&] { return writeStall(player->iID, staged); }))
        return false;
    found->second = std::move(staged);
    sendStallInfo(sock, player, found->second, true, 1);
    sendPlayerStats(sock, player);
    sendExtrasState(sock, player);
    Chat::sendServerMessage(sock, "Paused your Player Store. Type /reopenstore or click REOPEN MY STORE in a market area to resume it without another opener.");
    return true;
}

bool RebornFeatures::isInventorySlotLocked(Player* player, int slot) {
    if (player == nullptr || slot < 0 || slot >= AINVEN_COUNT)
        return false;
    if (isSlotExplicitlyLockedOrBlocked(player, slot))
        return true;
    return stallHoldsSlot(player->iID, slot);
}

void RebornFeatures::onPlayerDamage(Player* attacker, Player* target) {
    if (target->HP > 0)
        return;
    if (canAttackPlayer(attacker, target))
        endPvp(attacker, target, attacker->iID);
}

int RebornFeatures::unlockAllCards(CNSocket* sock) {
    Player* player = PlayerManager::getPlayer(sock);
    if (player == nullptr)
        return 0;
    loadState(player->iID);
    auto next = cardsByPlayer[player->iID];
    int unlocked = 0;
    for (const auto& card : cards) {
        auto& state = next[card.id];
        unlocked += !state.unlocked;
        state.kills = std::max(state.kills, card.killsRequired);
        state.unlocked = 1;
    }
    if (!Database::updatePlayers({}, [&] {
        for (const auto& entry : next)
            if (!writeCard(player->iID, entry.first, entry.second))
                return false;
        return true;
    }))
        return 0;
    cardsByPlayer[player->iID] = next;
    sendCardInfo(sock, player->iID, REP_CARD_INFO);
    sendPlayerStats(sock, player);
    decemberState(sock, Activity::none, -1, false);
    return unlocked;
}

int RebornFeatures::grantAllAttendanceRewards(CNSocket* sock) {
    Player* player = PlayerManager::getPlayer(sock);
    AttendanceState state;
    if (player == nullptr || player->isTrading || !visitAttendance(player->iID, state))
        return 0;
    int before = state.claimMask;
    claimAttendance(sock, player, state, -1, true);
    int granted = 0;
    for (int i = 0; i < 18; i++)
        granted += (state.claimMask & (1 << i)) && !(before & (1 << i));
    sendAttendanceEvent(sock, player, state);
    return granted;
}

static void sendEmptyRewardSync(CNSocket* sock, Player* player) {
    Reborn::RewardItem reward = {};
    reward.m_iCandy = player->money;
    reward.m_iFusionMatter = player->fusionmatter;
    reward.m_iBatteryN = player->batteryN;
    reward.m_iBatteryW = player->batteryW;
    reward.iFatigue = 100;
    reward.iFatigue_Level = 1;
    reward.iNPC_TypeID = 0;
    reward.iItemCnt = 0;
    sock->sendPacket(&reward, P_FE2CL_REP_REWARD_ITEM, sizeof(reward));
}

bool RebornFeatures::handleGeneralItemUse(CNSocket* sock, CNPacketData* data, int itemId) {
    const bool isDecemberConsumable =
        itemId == SUPER_GUMBALL_POTION_ID || itemId == BATTERY_ITEM_ID || itemId == BATTERY_CHANGER_ID
        || itemId == INVENTORY_SLOT_OPENER_ID || itemId == TITLE_UNSPOKEN_PERSON_ID
        || itemId == FM_POTION_S_ID || itemId == FM_POTION_M_ID || itemId == FM_POTION_L_ID
        || itemId == BLOSSOM_ENERGY_ID;
    if (itemId != REMOTE_NANO_ID && itemId != REMOTE_BANK_ID && itemId != REMOTE_MONKEY_ID
        && itemId != MISSION_BOOSTER_ID && itemId != MOB_BOOSTER_ID
        && itemId != RACE_BOOSTER_ID && itemId != SUPER_BOOSTER_ID && !isDecemberConsumable)
        return false;
    auto* request = reinterpret_cast<sP_CL2FE_REQ_ITEM_USE*>(data->buf);
    Player* player = PlayerManager::getPlayer(sock);
    auto fail = [&] {
        INITSTRUCT(sP_FE2CL_REP_PC_ITEM_USE_FAIL, response);
        sock->sendPacket(response, P_FE2CL_REP_PC_ITEM_USE_FAIL);
        return true;
    };
    if (player == nullptr || player->isTrading || request->eIL != (int)Items::SlotType::INVENTORY
        || request->iSlotNum < 0 || request->iSlotNum >= AINVEN_COUNT
        || RebornFeatures::isInventorySlotLocked(player, request->iSlotNum))
        return fail();
    Player staged = *player;
    sItemBase& item = staged.Inven[request->iSlotNum];
    if (item.iType != 7 || item.iID != itemId || item.iOpt <= 0)
        return fail();

    // Super Gumball Potion (7:190): applies Gumball boost (skill 144) to all 3 equipped Nanos!
    if (itemId == SUPER_GUMBALL_POTION_ID) {
        auto skill = Abilities::SkillTable.find(144);
        if (skill == Abilities::SkillTable.end() || skill->second.durationTime[0] <= 0)
            return fail();
        int32_t combinedMask = 0;
        for (int ns = 0; ns < 3; ++ns) {
            if (player->equippedNanos[ns] > 0)
                combinedMask |= CSB_FROM_ECSB(ECSB_STIMPAKSLOT1 + ns);
        }
        if (combinedMask == 0) {
            Chat::sendServerMessage(sock, "Equip at least one Nano before using Super Gumball Potion.");
            return fail();
        }
        if (--item.iOpt <= 0) item = {};
        if (!Database::updatePlayer(&staged)) return fail();
        player->Inven[request->iSlotNum] = item;
        const int durationMs = skill->second.durationTime[0] * 100;
        for (int ns = 0; ns < 3; ++ns) {
            if (player->equippedNanos[ns] <= 0) continue;
            BuffStack gumballBuff = { durationMs / MS_PER_PLAYER_TICK, 0, sock, BuffClass::CASH_ITEM };
            player->addBuff(ECSB_STIMPAKSLOT1 + ns,
                [](EntityRef self, Buff* buff, int status, BuffStack* stack) { Buffs::timeBuffUpdate(self, buff, status, stack); },
                [](EntityRef, Buff*, time_t) {},
                &gumballBuff);
        }
        uint8_t respbuf[sizeof(Reborn::ItemUseSuccess) + sizeof(sSkillResult_Buff)] = {};
        auto* resp = reinterpret_cast<Reborn::ItemUseSuccess*>(respbuf);
        auto* bdata = reinterpret_cast<sSkillResult_Buff*>(respbuf + sizeof(Reborn::ItemUseSuccess));
        resp->iPC_ID = player->iID;
        resp->eIL = (int)Items::SlotType::INVENTORY;
        resp->iSlotNum = request->iSlotNum;
        resp->RemainItem = Reborn::toWire(item);
        resp->iTargetCnt = 1;
        resp->eST = (int32_t)SkillType::NANOSTIMPAK;
        resp->iSkillID = 144;
        bdata->eCT = 1;
        bdata->iID = player->iID;
        bdata->iConditionBitFlag = combinedMask;
        sock->sendPacket(respbuf, P_FE2CL_REP_PC_ITEM_USE_SUCC, sizeof(respbuf));
        Chat::sendServerMessage(sock, "Super Gumball Potion boosted all equipped Nanos!");
        return true;
    }

    // Battery (7:625) & Battery Changer (7:626)
    if (itemId == BATTERY_ITEM_ID || itemId == BATTERY_CHANGER_ID) {
        if (itemId == BATTERY_ITEM_ID) {
            staged.batteryW = std::min(9999, staged.batteryW + 500);
            staged.batteryN = std::min(9999, staged.batteryN + 500);
        } else {
            if (staged.batteryW > staged.batteryN) {
                int move = std::min(500, staged.batteryW);
                staged.batteryW -= move;
                staged.batteryN = std::min(9999, staged.batteryN + move);
            } else if (staged.batteryN > staged.batteryW) {
                int move = std::min(500, staged.batteryN);
                staged.batteryN -= move;
                staged.batteryW = std::min(9999, staged.batteryW + move);
            } else {
                staged.batteryW = std::min(9999, staged.batteryW + 250);
                staged.batteryN = std::min(9999, staged.batteryN + 250);
            }
        }
        if (--item.iOpt <= 0) item = {};
        if (!Database::updatePlayer(&staged)) return fail();
        player->Inven[request->iSlotNum] = item;
        player->batteryW = staged.batteryW;
        player->batteryN = staged.batteryN;
        sendEmptyRewardSync(sock, player);
        Reborn::ItemUseSuccess response = {};
        response.iPC_ID = player->iID;
        response.eIL = (int)Items::SlotType::INVENTORY;
        response.iSlotNum = request->iSlotNum;
        response.RemainItem = Reborn::toWire(item);
        sock->sendPacket(&response, P_FE2CL_REP_PC_ITEM_USE_SUCC, sizeof(response));
        Chat::sendServerMessage(sock, itemId == BATTERY_ITEM_ID
            ? "Recharged +500 Weapon Boosts and +500 Nano Potions."
            : "Balanced battery energy between Boosts and Nano Potions.");
        return true;
    }

    // Fusion Matter Potions S / M / L (7:631, 7:632, 7:633)
    if (itemId == FM_POTION_S_ID || itemId == FM_POTION_M_ID || itemId == FM_POTION_L_ID) {
        int lo = 100, hi = 250;
        if (itemId == FM_POTION_M_ID) { lo = 250; hi = 500; }
        else if (itemId == FM_POTION_L_ID) { lo = 500; hi = 1000; }
        const int gained = lo + Rand::rand(hi - lo + 1);
        staged.addCapped(CappedValueType::FUSIONMATTER, gained);
        if (--item.iOpt <= 0) item = {};
        if (!Database::updatePlayer(&staged)) return fail();
        player->Inven[request->iSlotNum] = item;
        player->fusionmatter = staged.fusionmatter;
        Missions::updateFusionMatter(sock);
        sendEmptyRewardSync(sock, player);
        Reborn::ItemUseSuccess response = {};
        response.iPC_ID = player->iID;
        response.eIL = (int)Items::SlotType::INVENTORY;
        response.iSlotNum = request->iSlotNum;
        response.RemainItem = Reborn::toWire(item);
        sock->sendPacket(&response, P_FE2CL_REP_PC_ITEM_USE_SUCC, sizeof(response));
        Chat::sendServerMessage(sock, "Gained " + std::to_string(gained) + " Fusion Matter!");
        return true;
    }

    // Inventory Slot Opener (7:627), Title - Unspoken Person (7:628), Blossom's Strategic Energy (7:634)
    if (itemId == INVENTORY_SLOT_OPENER_ID || itemId == TITLE_UNSPOKEN_PERSON_ID || itemId == BLOSSOM_ENERGY_ID) {
        DecemberExtrasState nextEx = loadExtrasCopy(player->iID);
        std::string msg;
        if (itemId == INVENTORY_SLOT_OPENER_ID) {
            if (nextEx.extraBagSlots >= 10) {
                Chat::sendServerMessage(sock, "All locked bottom inventory slots are already unlocked.");
                return fail();
            }
            nextEx.extraBagSlots = std::min(10, nextEx.extraBagSlots + 5);
            msg = "Opened 5 locked inventory slots (" + std::to_string(nextEx.extraBagSlots) + " / 10 unlocked)!";
        } else if (itemId == TITLE_UNSPOKEN_PERSON_ID) {
            if (nextEx.unspokenUnlocked) {
                Chat::sendServerMessage(sock, "You already own the Unspoken Person title.");
                return fail();
            }
            nextEx.unspokenUnlocked = 1;
            msg = "Registered title: Unspoken Person! Equip it in My Titles.";
        } else {
            const int64_t now = static_cast<int64_t>(std::time(nullptr));
            nextEx.blossomUntil = std::max(now, nextEx.blossomUntil) + 15 * 60;
            msg = "Blossom's Strategic Energy active (+10 Defense, +25% Health Regen, +10% Blastons Durability)!";
        }
        if (--item.iOpt <= 0) item = {};
        if (!Database::updatePlayers({&staged}, [&] { return writeExtrasLocked(player->iID, nextEx); }))
            return fail();
        player->Inven[request->iSlotNum] = item;
        {
            std::lock_guard<std::mutex> lock(dbCrit);
            extrasByPlayer[player->iID] = nextEx;
        }
        Reborn::ItemUseSuccess response = {};
        response.iPC_ID = player->iID;
        response.eIL = (int)Items::SlotType::INVENTORY;
        response.iSlotNum = request->iSlotNum;
        response.RemainItem = Reborn::toWire(item);
        sock->sendPacket(&response, P_FE2CL_REP_PC_ITEM_USE_SUCC, sizeof(response));
        if (itemId == BLOSSOM_ENERGY_ID || itemId == TITLE_UNSPOKEN_PERSON_ID)
            sendPlayerStats(sock, player);
        sendExtrasState(sock, player);
        Chat::sendServerMessage(sock, msg);
        return true;
    }

    loadTimedState(player->iID);
    BoostState boost = boostsByPlayer[player->iID];
    bool isBooster = itemId >= MISSION_BOOSTER_ID && itemId <= SUPER_BOOSTER_ID;
    if (isBooster) {
        int64_t now = std::time(nullptr);
        auto duration = boosterDurations.find(itemId);
        if (duration == boosterDurations.end())
            return fail();
        auto extend = [&](int64_t& until) { until = std::max(now, until) + duration->second; };
        if (itemId == MISSION_BOOSTER_ID || itemId == SUPER_BOOSTER_ID)
            extend(boost.questUntil);
        if (itemId == MOB_BOOSTER_ID || itemId == SUPER_BOOSTER_ID)
            extend(boost.mobUntil);
        if (itemId == RACE_BOOSTER_ID || itemId == SUPER_BOOSTER_ID)
            extend(boost.raceUntil);
    }
    if (--item.iOpt <= 0)
        item = {};
    if (!Database::updatePlayers({&staged}, [&] {
        return !isBooster || writeBoostState(player->iID, boost);
    }))
        return fail();
    player->Inven[request->iSlotNum] = item;
    if (isBooster)
        boostsByPlayer[player->iID] = boost;

    // Remote destination requests consume this short-lived authorization once.
    if (itemId == REMOTE_BANK_ID) {
        player->remoteBankSlot = request->iSlotNum;
        player->remoteBankInstance = player->instanceID;
        player->remoteBankExpiresAt = getTime() + 30 * 1000;
    } else if (itemId == REMOTE_MONKEY_ID) {
        player->remoteTransportSlot = request->iSlotNum;
        player->remoteTransportInstance = player->instanceID;
        player->remoteTransportExpiresAt = getTime() + 30 * 1000;
    }
    Reborn::ItemUseSuccess response = {};
    response.iPC_ID = player->iID;
    response.eIL = (int)Items::SlotType::INVENTORY;
    response.iSlotNum = request->iSlotNum;
    response.RemainItem = Reborn::toWire(item);
    sock->sendPacket(&response, P_FE2CL_REP_PC_ITEM_USE_SUCC, sizeof(response));
    if (isBooster)
        sendBoostInfo(sock, player->iID);
    return true;
}

double RebornFeatures::missionFMMultiplier(Player* player) {
    if (player == nullptr)
        return 1.0;
    loadTimedState(player->iID);
    double m = boostsByPlayer[player->iID].questUntil > (int64_t)std::time(nullptr) ? 1.25 : 1.0;
    if (isStoreBlessingActive(player->iID)) m *= 1.25;
    return m;
}

double RebornFeatures::mobFMMultiplier(Player* player) {
    if (player == nullptr)
        return 1.0;
    loadTimedState(player->iID);
    double m = boostsByPlayer[player->iID].mobUntil > (int64_t)std::time(nullptr) ? 1.25 : 1.0;
    if (isStoreBlessingActive(player->iID)) m *= 1.25;
    if (activeEventForPlayer(player->iID) == 0) m *= 1.50; // Matter Surge: 150% normal Fusion Matter!
    return m;
}

double RebornFeatures::mobTaroMultiplier(Player* player) {
    if (player == nullptr)
        return 1.0;
    loadTimedState(player->iID);
    double m = boostsByPlayer[player->iID].mobUntil > (int64_t)std::time(nullptr) ? 1.25 : 1.0;
    if (isStoreBlessingActive(player->iID)) m *= 1.25; // Player Store Blessing (+25% Taros)
    return m;
}

double RebornFeatures::raceFMMultiplier(Player* player) {
    if (player == nullptr)
        return 1.0;
    loadTimedState(player->iID);
    double m = boostsByPlayer[player->iID].raceUntil > (int64_t)std::time(nullptr) ? 1.25 : 1.0;
    if (isStoreBlessingActive(player->iID)) m *= 1.25;
    return m;
}

double RebornFeatures::raceCoinMultiplier(Player* player) {
    if (player == nullptr)
        return 1.0;
    loadTimedState(player->iID);
    double m = boostsByPlayer[player->iID].raceUntil > (int64_t)std::time(nullptr) ? 1.2 : 1.0;
    if (activeEventForPlayer(player->iID) == 6) m *= 2.0; // Overdrive Sprint: 200% normal Race Coins!
    return m;
}

double RebornFeatures::healthRegenMultiplier(Player* player) {
    if (player == nullptr) return 1.0;
    return loadExtrasCopy(player->iID).blossomUntil > static_cast<int64_t>(std::time(nullptr)) ? 1.25 : 1.0;
}

int RebornFeatures::nanoDurabilitySavePercent(Player* player, int nanoId) {
    if (player == nullptr || nanoId <= 0) return 0;
    int savePct = 0;
    if (isStoreBlessingActive(player->iID)) savePct += 10;
    if (loadExtrasCopy(player->iID).blossomUntil > static_cast<int64_t>(std::time(nullptr))
        && Nanos::nanoStyle(nanoId) == 1) // Blastons Nano Durability +10%
        savePct += 10;
    return std::min(50, savePct);
}

int RebornFeatures::extraBagSlots(Player* player) {
    if (player == nullptr) return 0;
    return loadExtrasCopy(player->iID).extraBagSlots;
}

void RebornFeatures::awardPendingWeeklyRaceReward(CNSocket* sock, Player* player) {
    if (sock == nullptr || player == nullptr || player->isTrading)
        return;
    int currentWeek = currentWeekStart();
    int previousWeek = currentWeek - 7 * 86400;
    bool won = false;
    bool awarded = false;
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        sqlite3_stmt* stmt = nullptr;
        sqlite3_prepare_v2(db,
            "SELECT 1 FROM RebornRaceWeeklyRewards WHERE PlayerID=? AND WeekStart=?;",
            -1, &stmt, nullptr);
        sqlite3_bind_int(stmt, 1, player->iID);
        sqlite3_bind_int(stmt, 2, previousWeek);
        awarded = sqlite3_step(stmt) == SQLITE_ROW;
        sqlite3_finalize(stmt);
        if (!awarded) {
            sqlite3_prepare_v2(db,
                "SELECT 1 FROM RaceResults r WHERE r.PlayerID=? AND r.Timestamp>=? AND r.Timestamp<? "
                "AND r.Score=(SELECT MAX(r2.Score) FROM RaceResults r2 WHERE r2.EPID=r.EPID "
                "AND r2.Timestamp>=? AND r2.Timestamp<?) LIMIT 1;",
                -1, &stmt, nullptr);
            sqlite3_bind_int(stmt, 1, player->iID);
            sqlite3_bind_int(stmt, 2, previousWeek);
            sqlite3_bind_int(stmt, 3, currentWeek);
            sqlite3_bind_int(stmt, 4, previousWeek);
            sqlite3_bind_int(stmt, 5, currentWeek);
            won = sqlite3_step(stmt) == SQLITE_ROW;
            sqlite3_finalize(stmt);
        }
    }
    if (!won)
        return;
    sItemBase crate = {9, RACING_SURPRISE_CRATE_ID, 1, 0};
    Player staged = *player;
    int slot = Items::addItem(&staged, crate);
    if (slot < 0 || !Database::updatePlayers({&staged}, [&] {
        return writeInts("INSERT INTO RebornRaceWeeklyRewards(PlayerID,WeekStart) VALUES(?,?);",
            {player->iID, previousWeek});
    }))
        return;
    player->Inven[slot] = staged.Inven[slot];
    sendInventoryReward(sock, player, slot);
    std::cout << "[REBORN][RACE_WEEKLY] player=" << player->iID
        << " week=" << previousWeek << " reward=9:2264" << std::endl;
}

bool RebornFeatures::commitVendorPurchase(CNSocket* sock, Player* staged, int itemType, int itemId, int quantity) {
    if (staged == nullptr || quantity < 1)
        return false;
    loadTimedState(staged->iID);
    WeeklyState next = weeklyByPlayer[staged->iID];
    bool limited = true;
    if (itemType == 7 && itemId == REMOTE_NANO_ID) {
        if (quantity > 8 - next.remoteNanoUsed)
            return false;
        next.remoteNanoUsed += quantity;
    } else if (itemType == 9 && itemId == RACING_SURPRISE_CRATE_ID) {
        if (quantity > 10 - next.racingCrateUsed)
            return false;
        next.racingCrateUsed += quantity;
    } else {
        limited = false;
    }
    if (!Database::updatePlayers({staged}, [&] {
        return !limited || writeWeeklyState(staged->iID, next);
    }))
        return false;
    if (limited) {
        weeklyByPlayer[staged->iID] = next;
        sendWeeklyInfo(sock, staged->iID);
    }
    return true;
}

static bool writeDyes(int playerId, const std::map<int, int>& dyes) {
    if (!writeInts("DELETE FROM RebornItemDyes WHERE PlayerID=?;", {playerId})) return false;
    for (const auto& dye : dyes)
        if (!writeInts("INSERT INTO RebornItemDyes(PlayerID,SlotNum,Color) VALUES(?,?,?);",
            {playerId, dye.first, dye.second})) return false;
    return true;
}

bool RebornFeatures::commitItemMove(Player* staged, int fromType, int fromSlot, int toType, int toSlot, bool stacked) {
    int from = absoluteSlot(fromType, fromSlot), to = absoluteSlot(toType, toSlot);
    if (staged == nullptr || from < 0 || to < 0) return false;
    loadInventoryState(staged->iID);
    auto dyes = dyesByPlayer[staged->iID];
    int fromColor = dyes.count(from) ? dyes[from] : 0;
    int toColor = dyes.count(to) ? dyes[to] : 0;
    dyes.erase(from); dyes.erase(to);
    // Stackable consumables cannot carry costume dye.
    if (!stacked) {
        if (fromColor) dyes[to] = fromColor;
        if (toColor) dyes[from] = toColor;
    }
    if (!Database::updatePlayers({staged}, [&] { return writeDyes(staged->iID, dyes); }))
        return false;
    dyesByPlayer[staged->iID] = std::move(dyes);
    return true;
}

bool RebornFeatures::commitItemDeletion(Player* staged, int slot) {
    if (staged == nullptr || slot < 0 || slot >= AINVEN_COUNT || staged->Inven[slot].iID != 0)
        return false;
    loadInventoryState(staged->iID);
    auto dyes = dyesByPlayer[staged->iID];
    dyes.erase(AEQUIP_COUNT + slot);
    if (!Database::updatePlayers({staged}, [&] { return writeDyes(staged->iID, dyes); }))
        return false;
    dyesByPlayer[staged->iID] = std::move(dyes);
    return true;
}

bool RebornFeatures::commitEmailSend(Player* staged, Database::EmailData* email,
    const std::vector<sItemBase>& items, const std::vector<int>& slots) {
    if (staged == nullptr || email == nullptr || items.size() != slots.size() || slots.size() > 4)
        return false;
    loadInventoryState(staged->iID);
    auto dyes = dyesByPlayer[staged->iID];
    std::array<int, 4> colors = {};
    for (size_t i = 0; i < slots.size(); i++) {
        if (slots[i] < 0 || slots[i] >= AINVEN_COUNT) return false;
        int globalSlot = AEQUIP_COUNT + slots[i];
        if (dyes.count(globalSlot)) colors[i] = dyes[globalSlot];
        if (staged->Inven[slots[i]].iID == 0) dyes.erase(globalSlot);
    }
    if (!Database::updatePlayers({staged}, [&] {
        if (!Database::_insertEmail(email, items) || !writeDyes(staged->iID, dyes)) return false;
        for (size_t i = 0; i < slots.size(); i++)
            if (colors[i] && !writeInts("INSERT INTO RebornEmailItemDyes(PlayerID,MsgIndex,Slot,Color) VALUES(?,?,?,?);",
                {email->PlayerId, email->MsgIndex, static_cast<int>(i) + 1, colors[i]})) return false;
        return true;
    })) return false;
    dyesByPlayer[staged->iID] = std::move(dyes);
    return true;
}

bool RebornFeatures::commitEmailClaim(Player* staged, int index, int slot,
    const std::array<int, 4>& destinations, const std::array<int, 4>& colors) {
    if (staged == nullptr) return false;
    loadInventoryState(staged->iID);
    auto dyes = dyesByPlayer[staged->iID];
    for (size_t i = 0; i < destinations.size(); i++) {
        int destination = destinations[i];
        if (destination == -1) continue;
        if (destination < 0 || destination >= AINVEN_COUNT) return false;
        int globalSlot = AEQUIP_COUNT + destination;
        dyes.erase(globalSlot);
        if (colors[i]) dyes[globalSlot] = colors[i];
    }
    if (!Database::claimEmailAttachments(staged, staged->iID, index, slot,
        [&] { return writeDyes(staged->iID, dyes); })) return false;
    dyesByPlayer[staged->iID] = std::move(dyes);
    return true;
}

bool RebornFeatures::commitTrade(Player* first, Player* second,
    const sItemTrade* firstOffer, const sItemTrade* secondOffer) {
    loadInventoryState(first->iID); loadInventoryState(second->iID);
    auto firstDyes = dyesByPlayer[first->iID], secondDyes = dyesByPlayer[second->iID];
    // Read both original maps before clearing sources; a full-bag swap reuses those slots.
    auto clearSources = [](Player* owner, std::map<int,int>& dyes) {
        for (const auto& offer : owner->Trade)
            if (offer.iID != 0) dyes.erase(AEQUIP_COUNT + offer.iInvenNum);
    };
    clearSources(first, firstDyes); clearSources(second, secondDyes);
    auto transfer = [&](Player* owner, const sItemTrade* received, std::map<int,int>& destination) {
        const auto& original = dyesByPlayer[owner->iID];
        for (size_t i = 0; i < std::size(owner->Trade); ++i) {
            if (received[i].iID == 0) continue;
            int target = AEQUIP_COUNT + received[i].iInvenNum;
            destination.erase(target);
            auto dye = original.find(AEQUIP_COUNT + owner->Trade[i].iInvenNum);
            if (dye != original.end()) destination[target] = dye->second;
        }
    };
    transfer(first, firstOffer, secondDyes); transfer(second, secondOffer, firstDyes);
    if (!Database::updatePlayers({first, second}, [&] {
        return writeDyes(first->iID, firstDyes) && writeDyes(second->iID, secondDyes);
    })) return false;
    dyesByPlayer[first->iID] = std::move(firstDyes);
    dyesByPlayer[second->iID] = std::move(secondDyes);
    return true;
}

void RebornFeatures::notifyItemDyes(CNSocket* sock, Player* player) {
    sendDyeInfo(sock, player->iID);
    sendDyeState(sock, player);
}

void RebornFeatures::onDisconnect(Player* player) {
    checkpointRankTime(player);
    {
        std::lock_guard<std::mutex> lock(dbCrit);
        flushCountersLocked(player->iID);
        medalCountersByPlayer.erase(player->iID);
    }
    rankSession.erase(player->iID);
    loadedMedals.erase(player->iID);
    earnedMedals.erase(player->iID);
    activeTitleByPlayer.erase(player->iID);
    extrasByPlayer.erase(player->iID);
    trackedEventByPlayer.erase(player->iID);
    lastBuffMaskByPlayer.erase(player->iID);
    auto duel = activePvp.find(player->iID);
    if (duel != activePvp.end()) {
        Player* other = PlayerManager::getPlayerFromID(duel->second);
        if (other != nullptr)
            endPvp(player, other, other->iID);
        else
            activePvp.erase(player->iID);
    }
    pendingPvp.erase(player->iID);
    settingsByPlayer.erase(player->iID);
    cardsByPlayer.erase(player->iID);
    collectionsByPlayer.erase(player->iID);
    locksByPlayer.erase(player->iID);
    dyesByPlayer.erase(player->iID);
    boostsByPlayer.erase(player->iID);
    weeklyByPlayer.erase(player->iID);
    inventoryStateLoaded.erase(player->iID);
}
