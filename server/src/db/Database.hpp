#pragma once

#include "Player.hpp"
#include "core/RebornStructs.hpp"

#include <array>
#include <functional>
#include <optional>
#include <string>
#include <vector>

#define DATABASE_VERSION 7

namespace Database {

    struct Account {
        int AccountID = 0;
        std::string Password;
        int Selected = 0;
        time_t BannedUntil = 0;
        std::string BanReason;
    };

    struct EmailData {
        int PlayerId = 0;
        int MsgIndex = 0;
        int32_t ReadFlag = 0;
        int32_t ItemFlag = 0;
        int SenderId = 0;
        std::string SenderFirstName;
        std::string SenderLastName;
        std::string SubjectLine;
        std::string MsgBody;
        int Taros = 0;
        uint64_t SendTime = 0;
        uint64_t DeleteTime = 0;
    };

    struct RaceRanking {
        int EPID;
        int PlayerID;
        int Score;
        int RingCount;
        uint64_t Time;
        uint64_t Timestamp;
    };
    
    void init();
    void open();
    void close();

    void findAccount(Account* account, std::string login);

    // return ID, 0 if something failed
    int getAccountIdForPlayer(int playerId);
    int addAccount(std::string login, std::string password);
    // Inserts a hash produced by BCrypt::generateHash(). This exists so the
    // login auth workers can perform the expensive hash before the event loop
    // executes the short, race-safe database insertion.
    int addAccountWithHash(const std::string& login, const std::string& hashedPassword);

    void updateAccountLevel(int accountId, int accountLevel);

    // return true if cookie is valid for the account.
    // invalidates the stored cookie afterwards
    bool checkCookie(int accountId, const char *cookie);
    void refreshCookie(int accountId, int durationSec);

    // interface for the /ban command
    bool banPlayer(int playerId, std::string& reason);
    bool unbanPlayer(int playerId);

    void updateSelected(int accountId, int slot);
    void updateSelectedByPlayerId(int accountId, int playerId);
    
    bool validateCharacter(int characterID, int userID);
    bool isNameFree(std::string firstName, std::string lastName);
    bool isSlotFree(int accountId, int slotNum);
    /// returns ID, 0 if something failed
    int createCharacter(int slot, int accountId, const char* firstName, const char* lastName, int nameCheck);
    /// returns true if query succeeded
    bool finishCharacter(sP_CL2LS_REQ_CHAR_CREATE* character, int accountId);
    bool finishCharacterReborn(const Reborn::CharacterCreateRequest* character, int accountId);
    /// returns true if query succeeded
    bool finishTutorial(int playerID, int accountID);
    /// Idempotently applies the normal post-tutorial starter state.  Reborn's
    /// tilde-skip path can enter the shard without sending SAVE_CHAR_TUTOR, so
    /// the shard calls this once on first load as a server-side safety net.
    bool ensureRebornStarterLoadout(int playerID, int accountID);
    /// returns slot number if query succeeded
    int deleteCharacter(int characterID, int userID);
    int moveCharacterSlot(int64_t characterID, int userID, int toSlot, int& fromSlot, int64_t& otherID);
    void getCharInfo(std::vector <sP_LS2CL_REP_CHAR_INFO>* result, int userID);
    void getRebornCharInfo(std::vector<Reborn::CharacterInfo>* result, int userID);

    /// accepting/declining custom name
    enum class CustomName {
        APPROVE = 1,
        DISAPPROVE = 2
    };
    void evaluateCustomName(int characterID, CustomName decision);
    /// returns true if query succeeded
    bool changeName(int playerId, int accountId, const char* firstName, const char* lastName, int nameCheck);

    // getting players
    void getPlayer(Player* plr, int id);
    bool _updatePlayer(Player *player);
    bool updatePlayer(Player *player);
    // beforeCommit runs under dbCrit in this transaction. Checked SQL only:
    // no nested transactions/locks, live-state changes or network sends.
    bool updatePlayers(const std::vector<Player*>& players, const std::function<bool()>& beforeCommit = {});
    
    // buddies
    int getNumBuddies(Player* player);
    void addBuddyship(int playerA, int playerB);
    void removeBuddyship(int playerA, int playerB);
    
    // blocking
    void addBlock(int playerId, int blockedPlayerId);
    void removeBlock(int playerId, int blockedPlayerId);

    // email
    int getUnreadEmailCount(int playerID);
    std::vector<EmailData> getEmails(int playerID, int page);
    std::optional<EmailData> getEmail(int playerID, int index);
    std::array<sItemBase, 4> getEmailAttachments(int playerID, int index, std::array<int, 4>* colors = nullptr);
    bool updateEmailContent(EmailData* data);
    bool claimEmailTaros(Player* stagedPlayer, int playerID, int index, int expectedTaros);
    bool claimEmailAttachments(Player* stagedPlayer, int playerID, int index, int slot, const std::function<bool()>& beforeCommit);
    bool deleteEmails(int playerID, const int64_t* indices);
    int getNextEmailIndex(int playerID);
    // Checked insertion inside updatePlayers; caller owns its lock/transaction.
    bool _insertEmail(EmailData* data, const std::vector<sItemBase>& attachments);

    // racing
    RaceRanking getTopRaceRanking(int epID, int playerID);
    bool getRaceRankDetail(int epID, int playerID, int64_t now, Reborn::RaceRankDetail& detail);
    void postRaceRanking(RaceRanking ranking);

    // code items
    bool isCodeRedeemed(int playerId, std::string code);
    void recordCodeRedemption(int playerId, std::string code);
}
