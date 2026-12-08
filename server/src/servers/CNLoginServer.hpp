#pragma once

#include "core/Core.hpp"
#include "db/Database.hpp"

#include "Player.hpp"

#include <array>
#include <cstdint>
#include <map>

namespace LoginServer {
    extern std::vector<std::string> WheelFirstNames;
    extern std::vector<std::string> WheelMiddleNames;
    extern std::vector<std::string> WheelLastNames;
}

struct CNLoginData {
    int userID = 0;
    time_t lastHeartbeat = 0;
    int64_t pendingShardSerial = 0;
};

enum class LoginError {
    DATABASE_ERROR = 0,
    ID_DOESNT_EXIST = 1,
    ID_AND_PASSWORD_DO_NOT_MATCH = 2,
    ID_ALREADY_IN_USE = 3,
    LOGIN_ERROR = 4,
    CLIENT_VERSION_OUTDATED = 6,
    YOU_ARE_NOT_AN_AUTHORIZED_BETA_TESTER = 7,
    AUTHENTICATION_CONNECTION_ERROR = 8,
    UPDATED_EUALA_REQUIRED = 9,
    USERNAME_TAKEN = 15,
    REGISTRATION_DISABLED = 17
};

#define USE_COOKIE_FIELDS 2

enum class AuthMethod {
    PASSWORD = 1,
    COOKIE = 2
};

// WARNING: THERE CAN ONLY BE ONE OF THESE SERVERS AT A TIME!!!!!! TODO: change loginSessions & packet handlers to be non-static
class CNLoginServer : public CNServer {
private:
    static void handlePacket(CNSocket* sock, CNPacketData* data);
    static std::map<CNSocket*, CNLoginData> loginSessions;

    static void login(CNSocket* sock, CNPacketData* data);
    static void nameCheck(CNSocket* sock, CNPacketData* data);
    static void nameSave(CNSocket* sock, CNPacketData* data);
    static void characterCreate(CNSocket* sock, CNPacketData* data);
    static void characterDelete(CNSocket* sock, CNPacketData* data);
    static void characterSelect(CNSocket* sock, CNPacketData* data);
    static void characterSlotMove(CNSocket* sock, CNPacketData* data);
    static void finishTutorial(CNSocket* sock, CNPacketData* data);
    static void changeName(CNSocket* sock, CNPacketData* data);
    static void duplicateExit(CNSocket* sock, CNPacketData* data);
    static void drainAuthResults();
    static void finishLogin(CNSocket* sock, const std::string& userLogin,
        const std::array<char16_t, 33>& responseId, int32_t clientVerC,
        Database::Account& account);
    static void finishNewAccount(CNSocket* sock, const std::string& userLogin,
        const std::string& hashedPassword, int32_t clientVerC);

    static bool isUsernameGood(std::string& login);
    static bool isPasswordGood(std::string& password);
    static bool isAccountInUse(int accountId);
    static bool isNameWheelNameGood(int fnCode, int mnCode, int lnCode, std::string& firstName, std::string& lastName);
    static bool isCharacterNameGood(std::string Firstname, std::string Lastname);
    static bool isAuthMethodAllowed(AuthMethod authMethod);
    static bool checkUsername(CNSocket* sock, std::string& username);
    static bool checkPassword(CNSocket* sock, std::string& password);
    static bool checkBan(CNSocket* sock, Database::Account& account);

    // returns true if success
    static bool exitDuplicate(int accountId);
public:
    CNLoginServer(uint16_t p);

    void newConnection(CNSocket* cns);
    void killConnection(CNSocket* cns);
    void onStep();
};
