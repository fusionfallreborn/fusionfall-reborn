#include "Nanos.hpp"

#include "Missions.hpp"
#include "RebornFeatures.hpp"
#include "db/internal.hpp"
#include "settings.hpp"

#include <algorithm>
#include <chrono>
#include <cstring>
#include <filesystem>
#include <iostream>
#include <stdexcept>

namespace {

// The audit runs before the normal database is opened. It always uses a new
// private database, including for failure injection and close/reopen checks.
class NanoAuditDatabase {
    std::filesystem::path directory;
    std::string originalPath;
    bool opened = false;

public:
    NanoAuditDatabase() : originalPath(settings::DBPATH) {
        if (db != nullptr)
            throw std::runtime_error("Nano audit requires the normal database to be unopened");
        const auto stamp = std::chrono::high_resolution_clock::now().time_since_epoch().count();
        const auto parent = std::filesystem::temp_directory_path();
        for (int attempt = 0; attempt < 64; attempt++) {
            const auto candidate = parent / ("reborn-nano-audit-" + std::to_string(stamp)
                + "-" + std::to_string(attempt));
            if (std::filesystem::create_directory(candidate)) {
                directory = candidate;
                break;
            }
        }
        if (directory.empty())
            throw std::runtime_error("Could not create isolated Nano audit directory");
        settings::DBPATH = (directory / "audit.db").string();
        Database::open();
        opened = true;
        RebornFeatures::openDatabase();
    }

    void reopen() {
        Database::close();
        db = nullptr;
        opened = false;
        Database::open();
        opened = true;
    }

    ~NanoAuditDatabase() {
        if (opened) {
            Database::close();
            db = nullptr;
        }
        settings::DBPATH = originalPath;
        std::error_code error;
        if (!directory.empty())
            std::filesystem::remove_all(directory, error);
        if (error)
            std::cerr << "[WARN][REBORN][NANO_AUDIT] Could not remove temporary audit directory: "
                << error.message() << std::endl;
    }
};

void auditSQL(const std::string& sql) {
    if (sqlite3_exec(db, sql.c_str(), nullptr, nullptr, nullptr) != SQLITE_OK)
        throw std::runtime_error(sqlite3_errmsg(db));
}

void failNanoWrites(int nanoID) {
    auditSQL("CREATE TEMP TRIGGER audit_nano_failure BEFORE INSERT ON Nanos "
        "WHEN NEW.ID=" + std::to_string(nanoID)
        + " BEGIN SELECT RAISE(ABORT,'intentional Nano audit rollback'); END;");
}

void allowNanoWrites() {
    auditSQL("DROP TRIGGER audit_nano_failure;");
}

bool sameNanoState(const Player& first, const Player& second, bool includeRuntime = true) {
    return first.level == second.level && first.fusionmatter == second.fusionmatter
        && std::memcmp(first.Nanos, second.Nanos, sizeof(first.Nanos)) == 0
        && std::memcmp(first.equippedNanos, second.equippedNanos, sizeof(first.equippedNanos)) == 0
        && std::memcmp(first.Inven, second.Inven, sizeof(first.Inven)) == 0
        && (!includeRuntime || first.activeNano == second.activeNano);
}

Player readPlayer(int id) {
    Player player;
    Database::getPlayer(&player, id);
    if (player.iID != id)
        throw std::runtime_error("Could not reload the Nano audit character");
    return player;
}

sP_CL2FE_REQ_NANO_TUNE tuneRequest(int nano, int tune) {
    sP_CL2FE_REQ_NANO_TUNE request = {};
    request.iNanoID = static_cast<int16_t>(nano);
    request.iTuneID = static_cast<int16_t>(tune);
    std::fill(std::begin(request.aiNeedItemSlotNum), std::end(request.aiNeedItemSlotNum), -1);
    return request;
}

} // anonymous namespace

bool Nanos::auditNanoGameplay() {
    bool passed = true;
    int checks = 0;
    auto check = [&](bool condition, const char* description) {
        checks++;
        if (!condition) {
            passed = false;
            std::cerr << "[FAIL][REBORN][NANO_AUDIT] " << description << std::endl;
        }
    };

    try {
        NanoAuditDatabase fixture;

        // Data identity, ordinary progression and historical gap repair must
        // survive changes to special Nano grants or XDT row ordering.
        for (int nano = 1; nano <= 36; nano++) {
            auto entry = NanoTable.find(nano);
            check(entry != NanoTable.end() && entry->second.progressionLevel == nano,
                "Progression Nano ID/level does not match the authoritative table");
            if (entry == NanoTable.end())
                continue;
            Player normal;
            normal.iID = 2400000 + nano;
            normal.level = nano - 1;
            normal.fusionmatter = 1000000;
            const int missionLevel = Missions::findNanoMissionLevel(nano);
            const int costLevel = missionLevel > 0 ? missionLevel : nano - 1;
            const int cost = Missions::AvatarGrowth[costLevel]["m_iReqBlob_NanoCreate"];
            check(prepareNanoReward(&normal, static_cast<int16_t>(nano), true)
                && normal.level == nano && normal.Nanos[nano].iID == nano
                && normal.Nanos[nano].iStamina == 150
                && normal.fusionmatter == 1000000 - cost,
                "Ordinary Nano grant changed its progression tier or FM cost");

            if (missionLevel > 0) {
                Player historical;
                historical.iID = 2410000 + nano;
                historical.level = 36;
                historical.fusionmatter = 12345;
                check(prepareNanoReward(&historical, static_cast<int16_t>(nano), true)
                    && historical.level == 36 && historical.fusionmatter == 12345,
                    "Historical Nano repair charged an already-paid progression threshold");
            }
        }

        for (int nano = 37; nano <= 41; nano++) {
            auto entry = NanoTable.find(nano);
            check(entry != NanoTable.end() && entry->second.progressionLevel == 0,
                "Special Nano was interpreted as a player progression level");
            for (bool spend : {false, true}) {
                Player special;
                special.iID = 2420000 + nano;
                special.level = 4;
                special.fusionmatter = 6789;
                check(prepareNanoReward(&special, static_cast<int16_t>(nano), spend)
                    && special.level == 4 && special.fusionmatter == 6789
                    && special.Nanos[nano].iID == nano && special.Nanos[nano].iSkillID == 0,
                    "Special Nano grant changed level/FM or invented a default power");
            }
        }

        const int account = Database::addAccount("nano-audit", "local-audit-only");
        const int id = account == 0 ? 0 : Database::createCharacter(1, account, "Nano", "Audit", 1);
        if (id == 0)
            throw std::runtime_error("Could not create isolated Nano audit account/character");
        Player player = readPlayer(id);
        player.level = 4;
        player.fusionmatter = 20000;
        if (!Database::updatePlayer(&player))
            throw std::runtime_error("Could not seed isolated Nano audit character");

        Player before = player;
        failNanoWrites(41);
        check(!commitNanoReward(&player, 41, false) && sameNanoState(player, before)
            && sameNanoState(readPlayer(id), before, false),
            "Failed Lee grant changed live or saved character state");
        allowNanoWrites();
        check(commitNanoReward(&player, 41, false) && player.level == 4
            && player.fusionmatter == 20000 && player.Nanos[41].iID == 41,
            "Lee grant did not persist without advancing the character");

        Reborn::NanoTuneSuccess response = {};
        auto lee = tuneRequest(41, 1001);
        // The real client uses zero material slots for the first free tune.
        std::fill(std::begin(lee.aiNeedItemSlotNum), std::end(lee.aiNeedItemSlotNum), 0);
        check(tuneNano(&player, lee, response) && player.Nanos[41].iSkillID == 19
            && player.fusionmatter == 20000 && response.iSkillID == 19
            && response.aiItemSlotNum[0] == -1,
            "Lee first power was not a free, persisted point-damage selection");
        player.Nanos[41].iStamina = 77;
        player.equippedNanos[0] = 41;
        player.activeNano = 41;
        if (!Database::updatePlayer(&player))
            throw std::runtime_error("Could not save equipped Lee state");
        before = player;
        check(commitNanoReward(&player, 41, true) && sameNanoState(player, before)
            && sameNanoState(readPlayer(id), before, false),
            "Duplicate Lee grant reset skill/stamina/equipment or charged FM");

        const int retuneCost = Missions::AvatarGrowth[player.level]["m_iReqBlob_NanoTune"];
        lee = tuneRequest(41, 1002);
        failNanoWrites(41);
        check(!tuneNano(&player, lee, response) && sameNanoState(player, before)
            && sameNanoState(readPlayer(id), before, false),
            "Failed Lee retune partially charged FM or altered the active Nano");
        allowNanoWrites();
        check(tuneNano(&player, lee, response) && player.Nanos[41].iSkillID == 51
            && player.fusionmatter == before.fusionmatter - retuneCost,
            "Deadly Kiss retry did not apply exactly one FM charge");
        lee = tuneRequest(41, 1003);
        check(tuneNano(&player, lee, response) && player.Nanos[41].iSkillID == 3
            && player.fusionmatter == before.fusionmatter - 2 * retuneCost,
            "Greedy Move did not retain the existing scavenge tuning/cost");

        before = player;
        fixture.reopen();
        check(sameNanoState(readPlayer(id), before, false),
            "Lee ownership, power, stamina, equipment, level or FM failed close/reopen persistence");

        for (int invalid : {-1, 0, NANO_COUNT, 32767}) {
            const auto request = tuneRequest(invalid, 1001);
            check(!commitNanoReward(&player, static_cast<int16_t>(invalid), false)
                && !tuneNano(&player, request, response) && sameNanoState(player, before),
                "Invalid Nano ID mutated the character");
        }
        check(!tuneNano(&player, tuneRequest(41, 1), response) && sameNanoState(player, before),
            "Lee accepted another Nano's tuning");
        check(!tuneNano(&player, tuneRequest(41, 1003), response) && sameNanoState(player, before),
            "Repeating the selected tuning consumed resources");
        check(!prepareNanoReward(nullptr, 41, false) && !commitNanoReward(nullptr, 41, false)
            && !tuneNano(nullptr, lee, response), "Null Nano mutation was accepted");

        player.fusionmatter = retuneCost - 1;
        before = player;
        check(!tuneNano(&player, tuneRequest(41, 1001), response) && sameNanoState(player, before),
            "Insufficient FM changed the selected power");
        player.fusionmatter = 20000;
        player.isTrading = true;
        before = player;
        check(!tuneNano(&player, tuneRequest(41, 1001), response) && sameNanoState(player, before),
            "Tuning changed resources during a pending trade");
        player.isTrading = false;
        for (int invalidLevel : {-1, 37}) {
            player.level = invalidLevel;
            before = player;
            check(!tuneNano(&player, tuneRequest(41, 1001), response) && sameNanoState(player, before),
                "Out-of-range retune level accessed growth data or mutated the player");
        }
        player.level = 4;

        // Exercise the ordinary material-consuming path as well as Lee's
        // zero-material powers. The same mutation function serves both.
        check(commitNanoReward(&player, 1, false), "Could not prepare a material-tuning fixture");
        auto ordinary = tuneRequest(1, NanoTable.at(1).tunes[0]);
        check(tuneNano(&player, ordinary, response), "Ordinary first tune failed");
        ordinary = tuneRequest(1, NanoTable.at(1).tunes[1]);
        const auto tuning = NanoTunings.at(ordinary.iTuneID);
        if (tuning.reqItems <= 0 || tuning.reqItemCount < 2)
            throw std::runtime_error("Expected ordinary Nano material-tuning fixture is absent");
        player.Inven[1] = {7, static_cast<int16_t>(tuning.reqItems), tuning.reqItemCount - 1, 0, 0};
        player.Inven[2] = {};
        ordinary.aiNeedItemSlotNum[0] = 1;
        ordinary.aiNeedItemSlotNum[1] = 1;
        before = player;
        check(!tuneNano(&player, ordinary, response) && sameNanoState(player, before),
            "Duplicate material slots counted the same stack twice");
        ordinary.aiNeedItemSlotNum[1] = AINVEN_COUNT;
        check(!tuneNano(&player, ordinary, response) && sameNanoState(player, before),
            "Out-of-range material slot bypassed the required quantity");

        player.Inven[2] = {7, static_cast<int16_t>(tuning.reqItems), 1, 0, 0};
        ordinary.aiNeedItemSlotNum[1] = 2;
        auditSQL("INSERT INTO RebornItemLocks(PlayerID,SlotNum) VALUES("
            + std::to_string(id) + "," + std::to_string(AEQUIP_COUNT + 1) + ");");
        RebornFeatures::onDisconnect(&player); // Reload lock state from the test DB.
        before = player;
        check(!tuneNano(&player, ordinary, response) && sameNanoState(player, before),
            "Protected tuning material was consumed");
        auditSQL("DELETE FROM RebornItemLocks WHERE PlayerID=" + std::to_string(id) + ";");
        RebornFeatures::onDisconnect(&player);
        player.Inven[2].iTimeLimit = 1;
        before = player;
        check(!tuneNano(&player, ordinary, response) && sameNanoState(player, before),
            "Expired material satisfied the tuning cost");
        player.Inven[2].iTimeLimit = 0;
        if (!Database::updatePlayer(&player))
            throw std::runtime_error("Could not save split tuning materials");
        before = player;
        failNanoWrites(1);
        check(!tuneNano(&player, ordinary, response) && sameNanoState(player, before)
            && sameNanoState(readPlayer(id), before, false),
            "Failed material retune lost items/FM or changed the power");
        allowNanoWrites();
        check(tuneNano(&player, ordinary, response)
            && player.Nanos[1].iSkillID == tuning.skillId
            && player.Inven[1].iID == 0 && player.Inven[2].iID == 0
            && player.fusionmatter == before.fusionmatter - retuneCost
            && response.aiItemSlotNum[0] == 1 && response.aiItemSlotNum[1] == 2
            && response.aiItemSlotNum[2] == -1,
            "Material retune did not consume exactly the required split stacks and FM");
        before = player;
        fixture.reopen();
        check(sameNanoState(readPlayer(id), before, false),
            "Material tune and remaining Lee state failed close/reopen persistence");

        // Reject foreign/unowned IDs without assuming future special rows are
        // contiguous or that their numbers are progression levels.
        int missing = 1;
        while (missing < NANO_COUNT && NanoTable.count(missing))
            missing++;
        if (missing < NANO_COUNT) {
            check(!commitNanoReward(&player, static_cast<int16_t>(missing), false)
                && sameNanoState(player, before), "Unknown Nano table ID was granted");
        }
        const bool leechPassed = Abilities::auditNanoLeech();
        check(leechPassed, "Leech result does not identify its actual heal recipient");
    } catch (const std::exception& error) {
        passed = false;
        std::cerr << "[FAIL][REBORN][NANO_AUDIT] " << error.what() << std::endl;
    }

    if (passed)
        std::cout << "[PASS][REBORN][NANO_AUDIT] " << checks
            << " grant/tune checks, all 36 progression Nanos, special grants, duplicate protection, "
               "real SQLite close/reopen and forced-rollback checks passed"
            << std::endl;
    return passed;
}
