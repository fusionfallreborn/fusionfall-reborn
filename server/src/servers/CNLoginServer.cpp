#include "servers/CNLoginServer.hpp"
#include "servers/Monitor.hpp"

#include "core/CNShared.hpp"
#include "core/PacketTrace.hpp"
#include "core/RebornStructs.hpp"
#include "db/Database.hpp"
#include "bcrypt/BCrypt.hpp"

#include "PlayerManager.hpp"
#include "Items.hpp"
#include "AvatarStyles.hpp"
#include "settings.hpp"
#include "sandbox/Sandbox.hpp"

#include <regex>
#include <algorithm>
#include <array>
#include <cctype>
#include <chrono>
#include <condition_variable>
#include <deque>
#include <exception>
#include <mutex>
#include <thread>
#include <unordered_map>
#include <vector>

std::map<CNSocket*, CNLoginData> CNLoginServer::loginSessions;

namespace {
    struct LoginRateState {
        std::chrono::steady_clock::time_point windowStart;
        int attempts = 0;
    };

    struct PendingDuplicateAuthorization {
        int accountId = 0;
        std::chrono::steady_clock::time_point expiresAt;
    };

    enum class AuthJobKind {
        VALIDATE_PASSWORD,
        HASH_NEW_PASSWORD
    };

    struct AuthJob {
        uint64_t id = 0;
        CNSocket* socket = nullptr; // opaque identity only; workers never dereference it
        AuthJobKind kind = AuthJobKind::VALIDATE_PASSWORD;
        std::string secret;
        std::string passwordHash;
    };

    struct AuthResult {
        uint64_t id = 0;
        CNSocket* socket = nullptr;
        AuthJobKind kind = AuthJobKind::VALIDATE_PASSWORD;
        bool success = false;
        std::string generatedHash;
    };

    struct PendingAuthentication {
        uint64_t id = 0;
        AuthJobKind kind = AuthJobKind::VALIDATE_PASSWORD;
        std::string userLogin;
        int accountId = 0;
        std::string expectedPasswordHash;
        std::array<char16_t, 33> responseId = {};
        int32_t clientVerC = 0;
        std::string sourceIp;
    };

    class AuthWorkerPool {
        static constexpr size_t WORKER_COUNT = 2;
        static constexpr size_t MAX_OUTSTANDING = 64;

        std::mutex mutex;
        std::condition_variable workAvailable;
        std::deque<AuthJob> jobs;
        std::deque<AuthResult> results;
        std::vector<std::thread> workers;
        size_t outstanding = 0;
        bool stopping = false;

        static void wipe(std::string& value) {
            std::fill(value.begin(), value.end(), '\0');
            value.clear();
        }

        void workerLoop() {
            sandbox_thread_start();
            for (;;) {
                AuthJob job;
                {
                    std::unique_lock<std::mutex> lock(mutex);
                    workAvailable.wait(lock, [&]() { return stopping || !jobs.empty(); });
                    if (stopping)
                        return;
                    job = std::move(jobs.front());
                    jobs.pop_front();
                }

                AuthResult result = {job.id, job.socket, job.kind, false, {}};
                try {
                    if (job.kind == AuthJobKind::VALIDATE_PASSWORD) {
                        result.success = BCrypt::validatePassword(job.secret,
                            job.passwordHash);
                    } else {
                        result.generatedHash = BCrypt::generateHash(job.secret);
                        result.success = !result.generatedHash.empty();
                    }
                } catch (...) {
                    result.success = false;
                }
                wipe(job.secret);

                std::lock_guard<std::mutex> lock(mutex);
                results.push_back(std::move(result));
            }
        }

    public:
        AuthWorkerPool() {
            workers.reserve(WORKER_COUNT);
            try {
                for (size_t i = 0; i < WORKER_COUNT; i++)
                    workers.emplace_back([this]() { workerLoop(); });
            } catch (...) {
                {
                    std::lock_guard<std::mutex> lock(mutex);
                    stopping = true;
                }
                workAvailable.notify_all();
                for (std::thread& worker : workers)
                    if (worker.joinable())
                        worker.join();
                throw;
            }
        }

        ~AuthWorkerPool() {
            {
                std::lock_guard<std::mutex> lock(mutex);
                stopping = true;
                for (AuthJob& job : jobs)
                    wipe(job.secret);
                jobs.clear();
            }
            workAvailable.notify_all();
            for (std::thread& worker : workers)
                if (worker.joinable())
                    worker.join();
            for (AuthResult& result : results)
                wipe(result.generatedHash);
        }

        bool submit(AuthJob job) {
            std::lock_guard<std::mutex> lock(mutex);
            if (stopping || outstanding >= MAX_OUTSTANDING) {
                wipe(job.secret);
                return false;
            }
            outstanding++;
            jobs.push_back(std::move(job));
            workAvailable.notify_one();
            return true;
        }

        void cancel(uint64_t id) {
            std::lock_guard<std::mutex> lock(mutex);
            auto job = std::find_if(jobs.begin(), jobs.end(),
                [id](const AuthJob& candidate) { return candidate.id == id; });
            if (job != jobs.end()) {
                wipe(job->secret);
                jobs.erase(job);
                outstanding--;
                return;
            }

            auto result = std::find_if(results.begin(), results.end(),
                [id](const AuthResult& candidate) { return candidate.id == id; });
            if (result != results.end()) {
                wipe(result->generatedHash);
                results.erase(result);
                outstanding--;
            }
            // A running bcrypt call cannot be safely interrupted. Its result
            // remains bounded and will be discarded by the event loop.
        }

        std::vector<AuthResult> takeResults(size_t limit) {
            std::lock_guard<std::mutex> lock(mutex);
            std::vector<AuthResult> taken;
            taken.reserve(std::min(limit, results.size()));
            while (!results.empty() && taken.size() < limit) {
                taken.push_back(std::move(results.front()));
                results.pop_front();
                outstanding--;
            }
            return taken;
        }
    };

    AuthWorkerPool& authWorkers() {
        static AuthWorkerPool pool;
        return pool;
    }

    std::unordered_map<std::string, LoginRateState> loginRates;
    std::map<CNSocket*, PendingDuplicateAuthorization> pendingDuplicateAuthorizations;
    std::map<CNSocket*, PendingAuthentication> pendingAuthentications;
    uint64_t nextAuthJobId = 1;

    bool consumeLoginAttempt(const std::string& sourceIp) {
        const auto now = std::chrono::steady_clock::now();
        LoginRateState& state = loginRates[sourceIp];
        if (state.windowStart.time_since_epoch().count() == 0
            || now - state.windowStart >= std::chrono::minutes(1)) {
            state.windowStart = now;
            state.attempts = 0;
        }
        if (state.attempts >= settings::LOGINATTEMPTSPERMINUTE)
            return false;
        state.attempts++;
        return true;
    }

    void pruneLoginSecurityState() {
        const auto now = std::chrono::steady_clock::now();
        for (auto it = loginRates.begin(); it != loginRates.end();) {
            if (now - it->second.windowStart >= std::chrono::minutes(2))
                it = loginRates.erase(it);
            else
                ++it;
        }
        for (auto it = pendingDuplicateAuthorizations.begin();
            it != pendingDuplicateAuthorizations.end();) {
            if (now >= it->second.expiresAt)
                it = pendingDuplicateAuthorizations.erase(it);
            else
                ++it;
        }
    }
}

namespace LoginServer {
    std::vector<std::string> WheelFirstNames;
    std::vector<std::string> WheelMiddleNames;
    std::vector<std::string> WheelLastNames;
}

CNLoginServer::CNLoginServer(uint16_t p) {
    // Start the bounded pool before the event loop forbids thread creation.
    authWorkers();
    in_addr shardAddress = {};
    if (settings::SHARDSERVERIP.size() >= INET_ADDRSTRLEN
        || inet_pton(AF_INET, settings::SHARDSERVERIP.c_str(), &shardAddress) != 1) {
        std::cerr << "[FATAL] shard.ip must be a valid IPv4 address" << std::endl;
        exit(EXIT_FAILURE);
    }
    serverType = "login";
    port = p;
    pHandler = &CNLoginServer::handlePacket;
    init();
}

void CNLoginServer::handlePacket(CNSocket* sock, CNPacketData* data) {
    printPacket(data);

    if (packetDirection(data->type) != CL2LS) {
        sock->protocolViolation("non-login packet on login connection", data->type);
        return;
    }

    const bool authorizedDuplicateExit = data->type == P_CL2LS_REQ_PC_EXIT_DUPLICATE
        && pendingDuplicateAuthorizations.find(sock) != pendingDuplicateAuthorizations.end();
    if (loginSessions.find(sock) == loginSessions.end()
        && data->type != P_CL2LS_REQ_LOGIN && data->type != P_CL2LS_REP_LIVE_CHECK
        && !authorizedDuplicateExit) {
        sock->protocolViolation("login packet out of sequence", data->type);
        return;
    }

    switch (data->type) {
        case 0x120000A8: {
            // This local server has no original service's world-style key.
            struct { int32_t error; uint8_t profile[64]; } response = {};
            response.error = 1;
            sock->sendPacket(&response, 0x210000A8, sizeof(response));
            break;
        }
        case P_CL2LS_REQ_LOGIN: {
            login(sock, data);
            break;
        }
        case P_CL2LS_REP_LIVE_CHECK: {
            auto session = loginSessions.find(sock);
            if (session != loginSessions.end())
                session->second.lastHeartbeat = getTime();
            break;
        }
        case P_CL2LS_REQ_CHECK_CHAR_NAME: {
            nameCheck(sock, data);
            break;
        }
        case P_CL2LS_REQ_SAVE_CHAR_NAME: {
            nameSave(sock, data);
            break;
        }
        case P_CL2LS_REQ_CHAR_CREATE: {
            characterCreate(sock, data);
            break;
        }
        case P_CL2LS_REQ_CHAR_DELETE: {
            characterDelete(sock, data);
            break;
        }
        case P_CL2LS_REQ_CHAR_SELECT: {
            characterSelect(sock, data);
            break;
        }
        case P_CL2LS_REQ_SAVE_CHAR_TUTOR: {
            finishTutorial(sock, data);
            break;
        }
        case P_CL2LS_REQ_CHANGE_CHAR_NAME: {
            changeName(sock, data);
            break;
        }
        case P_CL2LS_REQ_PC_EXIT_DUPLICATE:{
            duplicateExit(sock, data);
            break;
        }
        case Reborn::P_CL2LS_REQ_CHAR_SLOT_MOVE: {
            characterSlotMove(sock, data);
            break;
        }
        default:
            PacketTrace::record(sock, "client_to_server", data->type, data->buf,
                data->size, "login_unimplemented");
            if (settings::VERBOSITY > 1)
                std::cerr << "OpenFusion: LOGIN UNIMPLM ERR. PacketType: " << Packets::p2str(data->type) << " (" << data->type << ")" << std::endl;
            break;
        /*
         * Unimplemented CL2LS packets:
         *  P_CL2LS_REQ_SHARD_SELECT - we skip it in char select
         *  P_CL2LS_CHECK_NAME_LIST - unused by the client
         *  P_CL2LS_REQ_SERVER_SELECT
         *  P_CL2LS_REQ_SHARD_LIST_INFO - dev commands, useless as we only run 1 server
         */
    }
}

#pragma region packets

void loginFail(LoginError errorCode, std::string userLogin, CNSocket* sock) {
    INITSTRUCT(sP_LS2CL_REP_LOGIN_FAIL, resp);
    U8toU16(userLogin, resp.szID, sizeof(resp.szID));
    resp.iErrorCode = (int)errorCode;
    sock->sendPacket(resp, P_LS2CL_REP_LOGIN_FAIL);

    DEBUGLOG(
        std::cout << "Login Server: Login fail. Error code " << (int)errorCode << std::endl;
    )

    return;
}

void CNLoginServer::login(CNSocket* sock, CNPacketData* data) {
    auto login = (sP_CL2LS_REQ_LOGIN*)data->buf;

    if (loginSessions.find(sock) != loginSessions.end()
        || pendingAuthentications.find(sock) != pendingAuthentications.end()) {
        sock->protocolViolation("duplicate login request", data->type);
        return;
    }

    if (!consumeLoginAttempt(sock->sourceIP)) {
        loginFail(LoginError::LOGIN_ERROR, "", sock);
        sock->kill();
        return;
    }

    std::string userLogin;
    std::string userToken; // could be password or auth cookie

    /*
     * In this context, "cookie auth" just means the credentials were sent
     * in the szCookie fields instead of szID and szPassword.
     */
    if (login->iLoginType < 0 || login->iLoginType > 3)
        return loginFail(LoginError::LOGIN_ERROR, "", sock);
    const bool isRegistration = login->iLoginType == 3;
    bool isCookieAuth = login->iLoginType == USE_COOKIE_FIELDS;

    /*
     * The std::string -> char* -> std::string maneuver should remove any
     * trailing garbage after the null terminator.
     */
    if (isCookieAuth) {
        userLogin = std::string(AUTOU8(login->szCookie_TEGid).c_str());
        userToken = std::string(AUTOU8(login->szCookie_authid).c_str());
    } else {
        userLogin = std::string(AUTOU16TOU8(login->szID).c_str());
        userToken = std::string(AUTOU16TOU8(login->szPassword).c_str());
    }

    std::array<char16_t, 33> responseId = {};
    memcpy(responseId.data(), login->szID, sizeof(login->szID));

    // A bypass can exist only in a deliberately compiled development binary
    // and is still restricted to loopback. Production builds do not compile
    // this code path, so an inherited environment variable cannot bypass auth.
    bool devBypass = false;
#ifdef REBORN_ENABLE_DEV_BYPASS
    const char* devBypassAccount = std::getenv("FF_REBORN_DEV_BYPASS");
    devBypass = !settings::GATEWAYPROXY && sock->sourceIP == "127.0.0.1"
        && devBypassAccount != nullptr && devBypassAccount[0] != '\0';
    if (devBypass) {
        userLogin = devBypassAccount;
        isCookieAuth = true;
    }
#endif

    if (!CNLoginServer::checkUsername(sock, userLogin)) {
        return loginFail(LoginError::LOGIN_ERROR, userLogin, sock);
    }

    if (!isCookieAuth) {
        // password was sent in plaintext; format rule applies to new accounts only
        if (isRegistration ? !CNLoginServer::checkPassword(sock, userToken)
                : (!CNLoginServer::isAuthMethodAllowed(AuthMethod::PASSWORD) || userToken.empty())) {
            return loginFail(LoginError::LOGIN_ERROR, userLogin, sock);
        }
    }

    Database::Account findUser = {};
    Database::findAccount(&findUser, userLogin);
    if (isRegistration) {
        if (!settings::AUTOCREATEACCOUNTS || !isAuthMethodAllowed(AuthMethod::PASSWORD))
            return loginFail(LoginError::REGISTRATION_DISABLED, userLogin, sock);
        if (findUser.AccountID != 0)
            return loginFail(LoginError::USERNAME_TAKEN, userLogin, sock);
    }

    auto queueAuthentication = [&](AuthJobKind kind, int accountId,
        const std::string& expectedPasswordHash) {
        uint64_t jobId = nextAuthJobId++;
        if (nextAuthJobId == 0)
            nextAuthJobId = 1;

        PendingAuthentication pending = {};
        pending.id = jobId;
        pending.kind = kind;
        pending.userLogin = userLogin;
        pending.accountId = accountId;
        pending.expectedPasswordHash = expectedPasswordHash;
        pending.responseId = responseId;
        pending.clientVerC = login->iClientVerC;
        pending.sourceIp = sock->sourceIP;

        AuthJob job = {};
        job.id = jobId;
        job.socket = sock;
        job.kind = kind;
        job.secret = std::move(userToken);
        job.passwordHash = expectedPasswordHash;

        if (!authWorkers().submit(std::move(job))) {
            loginFail(LoginError::AUTHENTICATION_CONNECTION_ERROR, userLogin, sock);
            sock->kill();
            return false;
        }
        pendingAuthentications.emplace(sock, std::move(pending));
        return true;
    };

    // account was not found
    if (findUser.AccountID == 0) {
        // Reborn separates PASSWORD (1) from REGISTER (3). Native legacy
        // login type 0 retains the explicitly configured auto-create behavior.
        if (settings::AUTOCREATEACCOUNTS && isAuthMethodAllowed(AuthMethod::PASSWORD)
            && (isRegistration || login->iLoginType == 0)) {
            queueAuthentication(AuthJobKind::HASH_NEW_PASSWORD, 0, {});
            return;
        }

        return loginFail(LoginError::ID_DOESNT_EXIST, userLogin, sock);
    }

    if (devBypass) {
        finishLogin(sock, userLogin, responseId, login->iClientVerC, findUser);
        return;
    }

    // Cookie validation is a short database operation and remains on the event
    // loop. Legacy auto-login may place a plaintext password in cookie fields,
    // so preserve the existing password fallback but execute bcrypt off-loop.
    if (isCookieAuth && CNLoginServer::isAuthMethodAllowed(AuthMethod::COOKIE)
        && Database::checkCookie(findUser.AccountID, userToken.c_str())) {
        finishLogin(sock, userLogin, responseId, login->iClientVerC, findUser);
        return;
    }

    if (!CNLoginServer::isAuthMethodAllowed(AuthMethod::PASSWORD)) {
        loginFail(LoginError::ID_AND_PASSWORD_DO_NOT_MATCH, userLogin, sock);
        return;
    }

    queueAuthentication(AuthJobKind::VALIDATE_PASSWORD, findUser.AccountID,
        findUser.Password);
}

void CNLoginServer::finishLogin(CNSocket* sock, const std::string& userLogin,
    const std::array<char16_t, 33>& responseId, int32_t clientVerC,
    Database::Account& account) {
    if (CNLoginServer::checkBan(sock, account))
        return; // don't send fail packet

    /*
     * Calling this here timestamps the login attempt so duplicate-exit sanity
     * checks retain the original client flow.
     */
    Database::updateSelected(account.AccountID, account.Selected);

    if (CNLoginServer::isAccountInUse(account.AccountID)) {
        pendingDuplicateAuthorizations[sock] = {
            account.AccountID,
            std::chrono::steady_clock::now() + std::chrono::seconds(15)
        };
        loginFail(LoginError::ID_ALREADY_IN_USE, userLogin, sock);
        return;
    }

    pendingDuplicateAuthorizations.erase(sock);
    loginSessions[sock] = CNLoginData();
    loginSessions[sock].userID = account.AccountID;
    loginSessions[sock].lastHeartbeat = getTime();
    sock->markEstablished();

    std::vector<Reborn::CharacterInfo> characters;
    Database::getRebornCharInfo(&characters, loginSessions[sock].userID);

    INITSTRUCT(sP_LS2CL_REP_LOGIN_SUCC, resp);
    memcpy(resp.szID, responseId.data(), sizeof(resp.szID));

    resp.iCharCount = characters.size();
    resp.iSlotNum = account.Selected;
    resp.iPaymentFlag = 1;
    resp.iOpenBetaFlag = 0;
    resp.uiSvrTime = getTime();

#ifdef ACADEMY
    // do not prompt player to "enable freechat", which would only close the client
    resp.iChatEnabled = 1;
#endif

    // send the resp in with original key
    sock->sendPacket(resp, P_LS2CL_REP_LOGIN_SUCC);

    uint64_t defaultKey;
    memcpy(&defaultKey, CNSocketEncryption::defaultKey, sizeof(defaultKey));

    // update keys
    sock->setEKey(CNSocketEncryption::createNewKey(resp.uiSvrTime, resp.iCharCount + 1, resp.iSlotNum + 1));
    sock->setFEKey(CNSocketEncryption::createNewKey(defaultKey, clientVerC, 1));

    DEBUGLOG(
        std::cout << "Login Server: Login success. Welcome " << userLogin << " [" << loginSessions[sock].userID << "]" << std::endl;
    )
        
    if (resp.iCharCount == 0)
        return;

    // now send the characters :)
    std::vector<Reborn::CharacterInfo>::iterator it;
    for (it = characters.begin(); it != characters.end(); it++)
        // Packet metadata still describes the legacy Academy structure, so
        // bypass the validating wrapper and send Reborn's exact wire size.
        sock->sendPacket((void*)&*it, P_LS2CL_REP_CHAR_INFO, sizeof(Reborn::CharacterInfo));

    DEBUGLOG(
        std::string message = "Login Server: Loaded " + std::to_string(resp.iCharCount) + " character";
        if ((int)resp.iCharCount > 1)
            message += "s";
        std::cout << message << std::endl;
    )
}

void CNLoginServer::finishNewAccount(CNSocket* sock, const std::string& userLogin,
    const std::string& hashedPassword, int32_t clientVerC) {
    int userID = Database::addAccountWithHash(userLogin, hashedPassword);
    // if query somehow failed
    if (userID == 0) {
        Database::Account current = {};
        Database::findAccount(&current, userLogin);
        return loginFail(current.AccountID ? LoginError::USERNAME_TAKEN
            : LoginError::DATABASE_ERROR, userLogin, sock);
    }

    loginSessions[sock] = CNLoginData();
    loginSessions[sock].userID = userID;
    loginSessions[sock].lastHeartbeat = getTime();
    sock->markEstablished();

    INITSTRUCT(sP_LS2CL_REP_LOGIN_SUCC, resp);
    U8toU16(userLogin, resp.szID, sizeof(resp.szID));

    resp.iCharCount = 0;
    resp.iSlotNum = 1;
    resp.iPaymentFlag = 1;
    resp.iOpenBetaFlag = 0;
    resp.uiSvrTime = getTime();

    // send the resp in with original key
    sock->sendPacket(resp, P_LS2CL_REP_LOGIN_SUCC);

    // update keys
    sock->setEKey(CNSocketEncryption::createNewKey(resp.uiSvrTime, resp.iCharCount + 1, resp.iSlotNum + 1));
    uint64_t defaultKey = 0;
    memcpy(&defaultKey, CNSocketEncryption::defaultKey, sizeof(defaultKey));
    sock->setFEKey(CNSocketEncryption::createNewKey(defaultKey, clientVerC, 1));

    DEBUGLOG(
        std::cout << "Login Server: New account. Welcome " << userLogin << " [" << loginSessions[sock].userID << "]" << std::endl;
    )
}

void CNLoginServer::nameCheck(CNSocket* sock, CNPacketData* data) {
    // responding to this packet only makes the client send the next packet (either name save or name change)
    // so we're always sending SUCC here and actually validating the name when the next packet arrives

    auto nameCheck = (sP_CL2LS_REQ_CHECK_CHAR_NAME*)data->buf;

    INITSTRUCT(sP_LS2CL_REP_CHECK_CHAR_NAME_SUCC, resp);
    memcpy(resp.szFirstName, nameCheck->szFirstName, sizeof(resp.szFirstName));
    memcpy(resp.szLastName, nameCheck->szLastName, sizeof(resp.szLastName));
    sock->sendPacket(resp, P_LS2CL_REP_CHECK_CHAR_NAME_SUCC);

    loginSessions[sock].lastHeartbeat = getTime();
}

void invalidCharacter(CNSocket* sock) {
    INITSTRUCT(sP_LS2CL_REP_SHARD_SELECT_FAIL, fail);
    fail.iErrorCode = 2;
    sock->sendPacket(fail, P_LS2CL_REP_SHARD_SELECT_FAIL);

    DEBUGLOG(
        std::cout << "Login Server: Selected character error" << std::endl;
    )
        return;
}

void CNLoginServer::nameSave(CNSocket* sock, CNPacketData* data) {
    auto save = (sP_CL2LS_REQ_SAVE_CHAR_NAME*)data->buf;
    INITSTRUCT(sP_LS2CL_REP_SAVE_CHAR_NAME_SUCC, resp);

    int errorCode = 0;

    std::string firstName = AUTOU16TOU8(save->szFirstName);
    std::string lastName = AUTOU16TOU8(save->szLastName);
    int nameCheck = 0;

    // if FNCode isn't 0, it's a wheel name
    if (save->iFNCode != 0) {
        if (!CNLoginServer::isNameWheelNameGood(save->iFNCode, save->iMNCode, save->iLNCode, firstName, lastName)) {
            errorCode = 4;
        } else {
            nameCheck = settings:: APPROVEWHEELNAMES ? 1 : 0;
        }
    } else {
        // custom name
        nameCheck = settings::APPROVECUSTOMNAMES ? 1 : 0;
    }

    if (errorCode == 0) {
        if (!CNLoginServer::isCharacterNameGood(firstName, lastName)) {
            errorCode = 4;
        } else if (!Database::isNameFree(firstName, lastName)) {
            errorCode = 1;
        }
    }

    if (errorCode != 0) {
        INITSTRUCT(sP_LS2CL_REP_CHECK_CHAR_NAME_FAIL, resp);
        resp.iErrorCode = errorCode;
        sock->sendPacket(resp, P_LS2CL_REP_CHECK_CHAR_NAME_FAIL);

        DEBUGLOG(
            std::cout << "Login Server: name check fail. Error code " << errorCode << std::endl;
        )

        return;
    }

    if (!Database::isSlotFree(loginSessions[sock].userID, save->iSlotNum))
        return invalidCharacter(sock);

    resp.iPC_UID = Database::createCharacter(save->iSlotNum, loginSessions[sock].userID, firstName.c_str(), lastName.c_str(), nameCheck);
    // if query somehow failed
    if (resp.iPC_UID == 0) {
        std::cout << "[WARN] Login Server: Database failed to create new character!" << std::endl;
        return invalidCharacter(sock);
    }

    // fire name check event if needed
    if (nameCheck != 1) {
        std::string namereq = std::to_string(resp.iPC_UID) + " " + firstName + " " + lastName;
        Monitor::recordNameRequest(namereq);
    }

    resp.iSlotNum = save->iSlotNum;
    resp.iGender = save->iGender;
    
    memcpy(resp.szFirstName, save->szFirstName, sizeof(resp.szFirstName));
    memcpy(resp.szLastName, save->szLastName, sizeof(resp.szLastName));

    loginSessions[sock].lastHeartbeat = getTime();

    sock->sendPacket(resp, P_LS2CL_REP_SAVE_CHAR_NAME_SUCC);

    Database::updateSelected(loginSessions[sock].userID, save->iSlotNum);

    DEBUGLOG(
        std::cout << "Login Server: new character created" << std::endl;
        std::cout << "\tSlot: " << (int)save->iSlotNum << std::endl;
        std::cout << "\tName: " << firstName << " " << lastName;
        if (nameCheck != 1) std::cout << " (pending approval)";
        std::cout << std::endl;
    )
}

bool validateCharacterCreation(sP_CL2LS_REQ_CHAR_CREATE* character) {
    // all the values have been determined from analyzing client code and xdt
    // and double checked using cheat engine

    // check base parameters
    sPCStyle* style = &character->PCStyle;
    if (!(style->iBody      >= 0 && style->iBody      <= 2   &&
          style->iEyeColor  >= 1 && style->iEyeColor  <= 5   &&
          style->iGender    >= 1 && style->iGender    <= 2   &&
          style->iHairColor >= 1 && style->iHairColor <= 18  &&
          style->iHeight    >= 0 && style->iHeight    <= 4   &&
          style->iNameCheck >= 0 && style->iNameCheck <= 2   &&
          style->iSkinColor >= 1 && style->iSkinColor <= 12))
        return false;
            
    // facestyle and hairstyle are gender dependent
    if (!(style->iGender == 1 && style->iFaceStyle >= 1 && style->iFaceStyle <= 5  && style->iHairStyle >= 1  && style->iHairStyle <= 23) &&
        !(style->iGender == 2 && style->iFaceStyle >= 6 && style->iFaceStyle <= 10 && style->iHairStyle >= 25 && style->iHairStyle <= 45))
        return false;

    // validate items
    std::pair<int32_t, int32_t> items[3];
    items[0] = std::make_pair(character->sOn_Item.iEquipUBID, 1);
    items[1] = std::make_pair(character->sOn_Item.iEquipLBID, 2);
    items[2] = std::make_pair(character->sOn_Item.iEquipFootID, 3);
    // once we have a static database perhaps we can check for the exact char creation items,
    // for now only checking if it's a valid lvl1 item
    for (int i = 0; i < 3; i++) {
        if (Items::ItemData.find(items[i]) == Items::ItemData.end() || Items::ItemData[items[i]].level != 1)
            return false;
    }
    return true;
}

bool validateRebornCharacterCreation(const Reborn::CharacterCreateRequest* character) {
    const Reborn::PCStyle& style = character->PCStyle;
    if (!(style.iBody >= 0 && style.iBody <= 2 &&
          style.iGender >= 1 && style.iGender <= 2 &&
          style.iHairColor >= 0 && style.iHairColor <= 0xFFFFFF &&
          style.iEyeColor >= 0 && style.iEyeColor <= 0xFFFFFF &&
          style.iHairColor2 >= 0 && style.iHairColor2 <= 0xFFFFFF &&
          style.iEyeColor2 >= 0 && style.iEyeColor2 <= 0xFFFFFF &&
          style.iHeight >= 0 && style.iHeight <= 4 &&
          style.iNameCheck >= 0 && style.iNameCheck <= 2 &&
          style.iSkinColor >= 0 && style.iSkinColor <= 127))
        return false;

    if (!AvatarStyles::validStyle(style.iGender, style.iFaceStyle, style.iHairStyle))
        return false;

    const std::pair<int32_t, int32_t> items[3] = {
        {character->sOn_Item.iEquipUBID, 1},
        {character->sOn_Item.iEquipLBID, 2},
        {character->sOn_Item.iEquipFootID, 3}
    };
    for (int i = 0; i < 3; i++) {
        auto found = Items::ItemData.find(items[i]);
        if (found == Items::ItemData.end() || found->second.level != 1)
            return false;
    }
    return true;
}

void CNLoginServer::characterCreate(CNSocket* sock, CNPacketData* data) {
    // Reborn widened hair/eye colors in sPCStyle from int8 to int32. Its
    // request is still 108 bytes, so validating it as the Academy structure
    // silently reads all three clothing IDs eight bytes too early.
    auto wire = reinterpret_cast<Reborn::CharacterCreateRequest*>(data->buf);
    sP_CL2LS_REQ_CHAR_CREATE native = {};
    native.PCStyle.iPC_UID = wire->PCStyle.iPC_UID;
    native.PCStyle.iNameCheck = wire->PCStyle.iNameCheck;
    memcpy(native.PCStyle.szFirstName, wire->PCStyle.szFirstName, sizeof(native.PCStyle.szFirstName));
    memcpy(native.PCStyle.szLastName, wire->PCStyle.szLastName, sizeof(native.PCStyle.szLastName));
    native.PCStyle.iGender = wire->PCStyle.iGender;
    native.PCStyle.iFaceStyle = wire->PCStyle.iFaceStyle;
    native.PCStyle.iHairStyle = wire->PCStyle.iHairStyle;
    native.PCStyle.iHairColor = static_cast<int8_t>(wire->PCStyle.iHairColor);
    native.PCStyle.iEyeColor = static_cast<int8_t>(wire->PCStyle.iEyeColor);
    native.PCStyle.iSkinColor = wire->PCStyle.iSkinColor;
    native.PCStyle.iHeight = wire->PCStyle.iHeight;
    native.PCStyle.iBody = wire->PCStyle.iBody;
    native.PCStyle.iClass = wire->PCStyle.iClass;
    native.sOn_Item.iEquipHandID = wire->sOn_Item.iEquipHandID;
    native.sOn_Item.iEquipUBID = wire->sOn_Item.iEquipUBID;
    native.sOn_Item.iEquipLBID = wire->sOn_Item.iEquipLBID;
    native.sOn_Item.iEquipFootID = wire->sOn_Item.iEquipFootID;
    native.sOn_Item.iEquipHeadID = wire->sOn_Item.iEquipHeadID;
    native.sOn_Item.iEquipFaceID = wire->sOn_Item.iEquipFaceID;
    native.sOn_Item.iEquipBackID = wire->sOn_Item.iEquipBackID;
    native.sOn_Item_Index.iEquipUBID_index = wire->sOn_Item_Index.iEquipUBID_index;
    native.sOn_Item_Index.iEquipLBID_index = wire->sOn_Item_Index.iEquipLBID_index;
    native.sOn_Item_Index.iEquipFootID_index = wire->sOn_Item_Index.iEquipFootID_index;
    native.sOn_Item_Index.iFaceStyle = wire->sOn_Item_Index.iFaceStyle;
    native.sOn_Item_Index.iHairStyle = wire->sOn_Item_Index.iHairStyle;
    auto character = &native;

    // The Reborn client can create a one-word name and may skip the
    // separate name-check request.  Do the same authoritative validation
    // here as the legacy name-save path so the create packet cannot bypass
    // staff-name protection or duplicate-name checks.
    const std::string firstName = AUTOU16TOU8(wire->PCStyle.szFirstName);
    const std::string lastName = AUTOU16TOU8(wire->PCStyle.szLastName);
    if (!CNLoginServer::isCharacterNameGood(firstName, lastName))
    {
        std::cout << "[REBORN][CHAR_CREATE][REJECT] Invalid character name: "
                  << firstName << " " << lastName << std::endl;
        return invalidCharacter(sock);
    }
    // The current Reborn flow reserves the name by creating the skeletal
    // character row before it sends CHAR_CREATE.  That row is therefore not
    // a duplicate when it belongs to this account and matches PC_UID.
    if (!Database::isNameFree(firstName, lastName)
        && Database::getAccountIdForPlayer(wire->PCStyle.iPC_UID) != loginSessions[sock].userID)
    {
        std::cout << "[REBORN][CHAR_CREATE][REJECT] Character name already in use: "
                  << firstName << " " << lastName << std::endl;
        return invalidCharacter(sock);
    }

    if (!validateRebornCharacterCreation(wire))
    {
        std::cout << "[WARN] Login Server: invalid CHAR_CREATE packet!" << std::endl;
        return invalidCharacter(sock);
    }
    if (!Database::finishCharacterReborn(wire, loginSessions[sock].userID))
    {
        std::cout << "[WARN] Login Server: Database failed to finish character creation!" << std::endl;
        return invalidCharacter(sock);
    }
    
    Player player = {};
    Database::getPlayer(&player, character->PCStyle.iPC_UID);

    Reborn::CharacterCreateSuccess resp = {};
    resp.sPC_Style = wire->PCStyle;
    resp.sPC_Style2 = player.PCStyle2;
    resp.iLevel = player.level;
    resp.sOn_Item.iEquipUBID = player.Equip[1].iID;
    resp.sOn_Item.iEquipLBID = player.Equip[2].iID;
    resp.sOn_Item.iEquipFootID = player.Equip[3].iID;

    loginSessions[sock].lastHeartbeat = getTime();

    sock->sendPacket(&resp, P_LS2CL_REP_CHAR_CREATE_SUCC, sizeof(resp));
    Database::updateSelected(loginSessions[sock].userID, player.slot);   

    DEBUGLOG(
        std::cout << "Login Server: Character creation completed" << std::endl;
        std::cout << "\tPC_UID: " << character->PCStyle.iPC_UID << std::endl;
        std::cout << "\tNameCheck: " << (int)character->PCStyle.iNameCheck << std::endl;
        std::cout << "\tName: " << AUTOU16TOU8(character->PCStyle.szFirstName) << " " << AUTOU16TOU8(character->PCStyle.szLastName) << std::endl;
        std::cout << "\tGender: " << (int)character->PCStyle.iGender << std::endl;
        std::cout << "\tFace: " << (int)character->PCStyle.iFaceStyle << std::endl;
        std::cout << "\tHair: " << (int)character->PCStyle.iHairStyle << std::endl;
        std::cout << "\tHair Color: " << (int)character->PCStyle.iHairColor << std::endl;
        std::cout << "\tSkin Color: " << (int)character->PCStyle.iSkinColor << std::endl;
        std::cout << "\tEye Color: " << (int)character->PCStyle.iEyeColor << std::endl;
        std::cout << "\tHeight: " << (int)character->PCStyle.iHeight << std::endl;
        std::cout << "\tBody: " << (int)character->PCStyle.iBody << std::endl;
        std::cout << "\tClass: " << (int)character->PCStyle.iClass << std::endl;
        std::cout << "\tiEquipUBID: " << (int)character->sOn_Item.iEquipUBID << std::endl;
        std::cout << "\tiEquipLBID: " << (int)character->sOn_Item.iEquipLBID << std::endl;
        std::cout << "\tiEquipFootID: " << (int)character->sOn_Item.iEquipFootID << std::endl;
    )
}

void CNLoginServer::characterDelete(CNSocket* sock, CNPacketData* data) {
    auto del = (sP_CL2LS_REQ_CHAR_DELETE*)data->buf;

    static const char16_t confirm[] = u"DELETE";
    for (int i = 0; i < 6; i++) {
        if (del->szConfirm[i] != confirm[i]) {
            std::cout << "[REBORN][CHAR_DELETE][REJECT] Invalid confirmation for account "
                      << loginSessions[sock].userID << std::endl;
            return invalidCharacter(sock);
        }
    }

    int removedSlot = Database::deleteCharacter(del->iPC_UID, loginSessions[sock].userID);
    if (removedSlot == 0)
        return invalidCharacter(sock);

    INITSTRUCT(sP_LS2CL_REP_CHAR_DELETE_SUCC, resp);
    resp.iSlotNum = removedSlot;
    sock->sendPacket(resp, P_LS2CL_REP_CHAR_DELETE_SUCC);
    loginSessions[sock].lastHeartbeat = getTime();

    std::cout << "[REBORN][CHAR_DELETE] account=" << loginSessions[sock].userID
              << " character=" << del->iPC_UID
              << " slot=" << removedSlot << std::endl;
}

void CNLoginServer::characterSelect(CNSocket* sock, CNPacketData* data) {
    auto selection = (sP_CL2LS_REQ_CHAR_SELECT*)data->buf;
    auto loginSession = loginSessions.find(sock);
    if (loginSession == loginSessions.end())
        return invalidCharacter(sock);

    // we're doing a small hack and immediately send SHARD_SELECT_SUCC
    INITSTRUCT(sP_LS2CL_REP_SHARD_SELECT_SUCC, resp);

    if (!Database::validateCharacter(selection->iPC_UID, loginSession->second.userID))
        return invalidCharacter(sock);

    DEBUGLOG(
        std::cout << "Login Server: Selected character [" << selection->iPC_UID << "]" << std::endl;
        std::cout << "Connecting to shard server" << std::endl;
    )

    const char* shard_ip = settings::SHARDSERVERIP.c_str();

    /*
     * Work around the issue of not being able to connect to a local server if
     * the shard IP has been configured to an address the local machine can't
     * reach itself from.
     */
    if (settings::LOCALHOSTWORKAROUND && sock->sourceIP == "127.0.0.1")
        shard_ip = "127.0.0.1";

    const size_t shardIpLength = strlen(shard_ip);
    if (shardIpLength >= sizeof(resp.g_FE_ServerIP)) {
        std::cerr << "[ERROR] Configured shard address does not fit the wire field" << std::endl;
        return invalidCharacter(sock);
    }
    memcpy(resp.g_FE_ServerIP, shard_ip, shardIpLength);
    resp.g_FE_ServerIP[shardIpLength] = '\0';
    resp.g_FE_ServerPort = settings::SHARDPORT;

    bool stored = false;
    for (int attempt = 0; attempt < 8 && !stored; attempt++) {
        resp.iEnterSerialKey = static_cast<int64_t>(Rand::cryptoRand());
        auto metadata = std::make_unique<LoginMetadata>();
        metadata->FEKey = sock->getFEKey();
        metadata->timestamp = getTime();
        metadata->playerId = selection->iPC_UID;
        metadata->accountId = loginSession->second.userID;
        metadata->sourceIp = sock->sourceIP;
        stored = CNShared::replaceLoginMetadata(loginSession->second.pendingShardSerial,
            resp.iEnterSerialKey, std::move(metadata));
    }
    if (!stored) {
        std::cerr << "[SECURITY] Refusing shard handoff: pending-session capacity exhausted"
            << std::endl;
        return invalidCharacter(sock);
    }
    loginSession->second.pendingShardSerial = resp.iEnterSerialKey;

    sock->sendPacket(resp, P_LS2CL_REP_SHARD_SELECT_SUCC);

    // update current slot in DB
    Database::updateSelectedByPlayerId(loginSession->second.userID, selection->iPC_UID);
}

void CNLoginServer::characterSlotMove(CNSocket* sock, CNPacketData* data) {
    auto loginSession = loginSessions.find(sock);
    if (loginSession == loginSessions.end())
        return;
    auto req = reinterpret_cast<const Reborn::CharacterSlotMoveRequest*>(data->buf);
    Reborn::CharacterSlotMoveResult resp = {};
    resp.iPC_UID = req->iPC_UID;
    resp.iToSlot = req->iToSlot;
    int fromSlot = 0;
    int64_t otherId = 0;
    resp.iErrorCode = Database::moveCharacterSlot(req->iPC_UID, loginSession->second.userID,
        req->iToSlot, fromSlot, otherId);
    if (resp.iErrorCode == 0) {
        resp.iFromSlot = fromSlot;
        resp.iOtherPC_UID = otherId;
    }
    loginSession->second.lastHeartbeat = getTime();
    sock->sendPacket(&resp, Reborn::P_LS2CL_REP_CHAR_SLOT_MOVE, sizeof(resp));
}

void CNLoginServer::finishTutorial(CNSocket* sock, CNPacketData* data) {
    auto save = (sP_CL2LS_REQ_SAVE_CHAR_TUTOR*)data->buf;

    if (!Database::finishTutorial(save->iPC_UID, loginSessions[sock].userID))
        return invalidCharacter(sock);

    loginSessions[sock].lastHeartbeat = getTime();
    // no response here

    DEBUGLOG(
        std::cout << "Login Server: Character [" << save->iPC_UID << "] completed tutorial" << std::endl;
    )
}

void CNLoginServer::changeName(CNSocket* sock, CNPacketData* data) {
    auto save = (sP_CL2LS_REQ_CHANGE_CHAR_NAME*)data->buf;

    int errorCode = 0;

    std::string firstName = AUTOU16TOU8(save->szFirstName);
    std::string lastName = AUTOU16TOU8(save->szLastName);
    int nameCheck = 0;

    // if FNCode isn't 0, it's a wheel name
    if (save->iFNCode != 0) {
        if (!CNLoginServer::isNameWheelNameGood(save->iFNCode, save->iMNCode, save->iLNCode, firstName, lastName)) {
            errorCode = 4;
        } else {
            nameCheck = settings::APPROVEWHEELNAMES ? 1 : 0;
        }
    } else {
        // custom name
        nameCheck = settings::APPROVECUSTOMNAMES ? 1 : 0;
    }

    if (errorCode == 0) {
        if (!CNLoginServer::isCharacterNameGood(firstName, lastName)) {
            errorCode = 4;
        }
        else if (!Database::isNameFree(firstName, lastName)) {
            errorCode = 1;
        }
    }

    if (errorCode != 0) {
        INITSTRUCT(sP_LS2CL_REP_CHECK_CHAR_NAME_FAIL, resp);
        resp.iErrorCode = errorCode;
        sock->sendPacket(resp, P_LS2CL_REP_CHECK_CHAR_NAME_FAIL);

        DEBUGLOG(
            std::cout << "Login Server: name check fail. Error code " << errorCode << std::endl;
        )

        return;
    }

    if (!Database::changeName(save->iPCUID, loginSessions[sock].userID, firstName.c_str(), lastName.c_str(), nameCheck))
        return invalidCharacter(sock);

    // fire name check event if needed
    if (nameCheck != 1) {
        std::string namereq = std::to_string(save->iPCUID) + " " + firstName + " " + lastName;
        Monitor::recordNameRequest(namereq);
    }

    INITSTRUCT(sP_LS2CL_REP_CHANGE_CHAR_NAME_SUCC, resp);
    resp.iPC_UID = save->iPCUID;
    memcpy(resp.szFirstName, save->szFirstName, sizeof(resp.szFirstName));
    memcpy(resp.szLastName, save->szLastName, sizeof(resp.szLastName));
    resp.iSlotNum = save->iSlotNum;

    loginSessions[sock].lastHeartbeat = getTime();

    sock->sendPacket(resp, P_LS2CL_REP_CHANGE_CHAR_NAME_SUCC);

    DEBUGLOG(
        std::cout << "Login Server: Name change request for character [" << save->iPCUID << "]" << std::endl;
        std::cout << "\tNew name: " << firstName << " " << lastName;
        if (nameCheck != 1) std::cout << " (pending approval)";
        std::cout << std::endl;
    )
}

void CNLoginServer::duplicateExit(CNSocket* sock, CNPacketData* data) {
    sP_CL2LS_REQ_PC_EXIT_DUPLICATE* exit = (sP_CL2LS_REQ_PC_EXIT_DUPLICATE*)data->buf;
    auto authorization = pendingDuplicateAuthorizations.find(sock);
    if (authorization == pendingDuplicateAuthorizations.end()
        || std::chrono::steady_clock::now() >= authorization->second.expiresAt) {
        pendingDuplicateAuthorizations.erase(sock);
        sock->protocolViolation("unauthorized duplicate-session exit", data->type);
        sock->kill();
        return;
    }

    Database::Account account = {};
    Database::findAccount(&account, AUTOU16TOU8(exit->szID));

    if (account.AccountID == 0 || account.AccountID != authorization->second.accountId) {
        pendingDuplicateAuthorizations.erase(authorization);
        sock->protocolViolation("duplicate-session account mismatch", data->type);
        sock->kill();
        return;
    }

    pendingDuplicateAuthorizations.erase(authorization);
    exitDuplicate(account.AccountID);
}
#pragma endregion

#pragma region connections
void CNLoginServer::newConnection(CNSocket* cns) {
    cns->setActiveKey(SOCKETKEY_E); // by default they accept keys encrypted with the default key
}

void CNLoginServer::killConnection(CNSocket* cns) {
    auto pendingAuth = pendingAuthentications.find(cns);
    if (pendingAuth != pendingAuthentications.end()) {
        authWorkers().cancel(pendingAuth->second.id);
        pendingAuthentications.erase(pendingAuth);
    }

    auto session = loginSessions.find(cns);
    if (session != loginSessions.end()) {
        CNShared::releaseLoginMetadata(session->second.pendingShardSerial,
            session->second.userID, getTime());
        if (settings::VERBOSITY)
            std::cout << "Login Server: Account [" << session->second.userID
                << "] disconnected from login server" << std::endl;
    }
    loginSessions.erase(cns);
    pendingDuplicateAuthorizations.erase(cns);
}

void CNLoginServer::drainAuthResults() {
    constexpr size_t MAX_RESULTS_PER_STEP = 16;
    std::vector<AuthResult> results = authWorkers().takeResults(MAX_RESULTS_PER_STEP);
    for (AuthResult& result : results) {
        auto pending = pendingAuthentications.find(result.socket);
        if (pending == pendingAuthentications.end()
            || pending->second.id != result.id
            || pending->second.kind != result.kind) {
            std::fill(result.generatedHash.begin(), result.generatedHash.end(), '\0');
            continue;
        }

        PendingAuthentication context = std::move(pending->second);
        pendingAuthentications.erase(pending);
        CNSocket* sock = result.socket;

        // Only now is it safe to dereference the opaque pointer. A disconnected
        // socket erases its pending binding before its CNSocket is destroyed;
        // the unique job ID also defeats allocator address reuse.
        const auto now = std::chrono::steady_clock::now();
        if (sock == nullptr || !sock->isAlive() || sock->isPreAuthExpired(now)
            || sock->sourceIP != context.sourceIp
            || loginSessions.find(sock) != loginSessions.end()) {
            if (sock != nullptr && sock->isAlive() && sock->isPreAuthExpired(now))
                sock->kill();
            std::fill(result.generatedHash.begin(), result.generatedHash.end(), '\0');
            continue;
        }

        if (!result.success) {
            loginFail(result.kind == AuthJobKind::VALIDATE_PASSWORD
                    ? LoginError::ID_AND_PASSWORD_DO_NOT_MATCH
                    : LoginError::AUTHENTICATION_CONNECTION_ERROR,
                context.userLogin, sock);
            std::fill(result.generatedHash.begin(), result.generatedHash.end(), '\0');
            continue;
        }

        if (result.kind == AuthJobKind::HASH_NEW_PASSWORD) {
            finishNewAccount(sock, context.userLogin, result.generatedHash,
                context.clientVerC);
            std::fill(result.generatedHash.begin(), result.generatedHash.end(), '\0');
            continue;
        }

        // Account state can change while bcrypt is running. Accept the result
        // only if the same account and exact password hash are still current;
        // bans and selected-character state are also refreshed here.
        Database::Account current = {};
        Database::findAccount(&current, context.userLogin);
        if (current.AccountID != context.accountId
            || current.Password != context.expectedPasswordHash) {
            loginFail(LoginError::ID_AND_PASSWORD_DO_NOT_MATCH,
                context.userLogin, sock);
            continue;
        }
        finishLogin(sock, context.userLogin, context.responseId,
            context.clientVerC, current);
    }
}

void CNLoginServer::onStep() {
    drainAuthResults();

    time_t currTime = getTime();
    static time_t lastCheck = 0;

    if (currTime - lastCheck < 16000)
        return;
    lastCheck = currTime;
    pruneLoginSecurityState();

    for (auto& pair : loginSessions) {
        if (pair.second.lastHeartbeat != 0 && currTime - pair.second.lastHeartbeat > 32000) {
            pair.first->kill();
            continue;
        }

        INITSTRUCT(sP_LS2CL_REQ_LIVE_CHECK, pkt);
        pair.first->sendPacket(pkt, P_LS2CL_REQ_LIVE_CHECK);
    }
}

#pragma endregion

#pragma region helperMethods
bool CNLoginServer::isAccountInUse(int accountId) {
    std::map<CNSocket*, CNLoginData>::iterator it;
    for (it = CNLoginServer::loginSessions.begin(); it != CNLoginServer::loginSessions.end(); it++) {
        if (it->second.userID == accountId)
            return true;
    }
    return false;
}

bool CNLoginServer::exitDuplicate(int accountId) {
    std::map<CNSocket*, CNLoginData>::iterator it;
    for (it = CNLoginServer::loginSessions.begin(); it != CNLoginServer::loginSessions.end(); it++) {
        if (it->second.userID == accountId) {
            CNSocket* sock = it->first;
            INITSTRUCT(sP_LS2CL_REP_PC_EXIT_DUPLICATE, resp);
            resp.iErrorCode = 0;
            sock->sendPacket(resp, P_LS2CL_REP_PC_EXIT_DUPLICATE);
            sock->kill();
            return true;
        }
    }
    return false;
}

bool CNLoginServer::isUsernameGood(std::string& login) {
    static const std::regex loginRegex("[a-zA-Z0-9_-]{4,32}");
    return (std::regex_match(login, loginRegex));
}

bool CNLoginServer::isPasswordGood(std::string& password) {
    static const std::regex passwordRegex("[a-zA-Z0-9!@#$%^&*()_+]{8,32}");
    return (std::regex_match(password, passwordRegex));
}

bool CNLoginServer::isNameWheelNameGood(int fnCode, int mnCode, int lnCode, std::string& firstName, std::string& lastName) {
    if (fnCode < 0 || mnCode < 0 || lnCode < 0
        || static_cast<size_t>(fnCode) >= LoginServer::WheelFirstNames.size()
        || static_cast<size_t>(mnCode) >= LoginServer::WheelMiddleNames.size()
        || static_cast<size_t>(lnCode) >= LoginServer::WheelLastNames.size()) {
        std::cout << "[WARN] Login Server: Invalid name codes received: " << fnCode << " " << mnCode << " " << lnCode << std::endl;
        return false;
    }

    // client sends 1 if not selected for these. they point to a single blank space. why.
    // just change them to 0, which points to an empty string; keeps the code much cleaner
    if (mnCode == 1) mnCode = 0;
    if (lnCode == 1) lnCode = 0;

    std::string firstNameFromWheel = LoginServer::WheelFirstNames[fnCode];

    std::string middleNamePart = LoginServer::WheelMiddleNames[mnCode];
    std::string lastNamePart = LoginServer::WheelLastNames[lnCode];
    if (mnCode != 0 && middleNamePart[middleNamePart.size() - 1] != ' ') {
        // If there's a middle name, we need to lowercase the last name
        std::transform(lastNamePart.begin(), lastNamePart.end(), lastNamePart.begin(), ::tolower);
    }
    std::string lastNameFromWheel = middleNamePart + lastNamePart;

    if (firstNameFromWheel.empty() || lastNameFromWheel.empty()) {
        std::cout << "[WARN] Login Server: Invalid wheel name combo: " << fnCode << " " << mnCode << " " << lnCode << std::endl;
        return false;
    }

    if (firstName != firstNameFromWheel || lastName != lastNameFromWheel) {
        std::cout << "[WARN] Login Server: Name wheel mismatch. Expected " << firstNameFromWheel << " " << lastNameFromWheel << ", got " << firstName << " " << lastName << std::endl;
        return false;
    }

    return true;
}

bool CNLoginServer::isCharacterNameGood(std::string Firstname, std::string Lastname) {
    std::string normalized = Firstname + Lastname;
    std::transform(normalized.begin(), normalized.end(), normalized.begin(),
        [](unsigned char c) { return (char)std::tolower(c); });
    normalized.erase(std::remove_if(normalized.begin(), normalized.end(),
        [](unsigned char c) { return c == ' ' || c == '.'; }), normalized.end());

    // Reborn reserves staff-looking names so ordinary accounts cannot
    // impersonate moderators. This is authoritative server-side validation.
    if (normalized.rfind("gm", 0) == 0 || normalized.rfind("adm", 0) == 0
        || normalized.find("admin") != std::string::npos
        || normalized.find("gamemaster") != std::string::npos)
        return false;

    //Allow alphanumeric and dot characters in names(disallows dot and space characters at the beginning of a name)
    static const std::regex firstnamecheck(R"(((?! )(?!\.)[a-zA-Z0-9]*\.{0,1}(?!\.+ +)[a-zA-Z0-9]* {0,1}(?! +))*$)");
    static const std::regex lastnamecheck(R"(((?! )(?!\.)[a-zA-Z0-9]*\.{0,1}(?!\.+ +)[a-zA-Z0-9]* {0,1}(?! +))*$)");
    return (std::regex_match(Firstname, firstnamecheck) && std::regex_match(Lastname, lastnamecheck));
}

bool CNLoginServer::isAuthMethodAllowed(AuthMethod authMethod) {
    // the config file specifies "comma-separated" but tbh we don't care
    switch (authMethod) {
    case AuthMethod::PASSWORD:
        return settings::AUTHMETHODS.find("password") != std::string::npos;
    case AuthMethod::COOKIE:
        return settings::AUTHMETHODS.find("cookie") != std::string::npos;
    default:
        break;
    }
    return false;
}

bool CNLoginServer::checkPassword(CNSocket* sock, std::string& password) {
    // check password auth allowed
    if (!CNLoginServer::isAuthMethodAllowed(AuthMethod::PASSWORD)) {
        // send a custom error message
        INITSTRUCT(sP_FE2CL_GM_REP_PC_ANNOUNCE, msg);
        std::string text = "Password login disabled\n";
        text += "This server has disabled logging in with plaintext passwords.\n";
        text += "Please contact an admin for assistance.";
        U8toU16(text, msg.szAnnounceMsg, sizeof(msg.szAnnounceMsg));
        msg.iDuringTime = 12;
        sock->sendPacket(msg, P_FE2CL_GM_REP_PC_ANNOUNCE);

        return false;
    }

    // check regex
    if (!CNLoginServer::isPasswordGood(password)) {
        // send a custom error message
        INITSTRUCT(sP_FE2CL_GM_REP_PC_ANNOUNCE, msg);
        std::string text = "Invalid password\n";
        text += "Password has to be 8 - 32 characters long";
        U8toU16(text, msg.szAnnounceMsg, sizeof(msg.szAnnounceMsg));
        msg.iDuringTime = 10;
        sock->sendPacket(msg, P_FE2CL_GM_REP_PC_ANNOUNCE);

        return false;
    }

    return true;
}

bool CNLoginServer::checkUsername(CNSocket* sock, std::string& username) {
    // check username regex
    if (!CNLoginServer::isUsernameGood(username)) {
        // send a custom error message
        INITSTRUCT(sP_FE2CL_GM_REP_PC_ANNOUNCE, msg);
        std::string text = "Invalid login\n";
        text += "Login has to be 4 - 32 characters long and can't contain special characters other than dash and underscore";
        U8toU16(text, msg.szAnnounceMsg, sizeof(msg.szAnnounceMsg));
        msg.iDuringTime = 10;
        sock->sendPacket(msg, P_FE2CL_GM_REP_PC_ANNOUNCE);

        return false;
    }

    return true;
}

bool CNLoginServer::checkBan(CNSocket* sock, Database::Account& account) {
    // check if the account is banned
    if (account.BannedUntil > getTimestamp()) {
        // send a custom error message
        INITSTRUCT(sP_FE2CL_GM_REP_PC_ANNOUNCE, msg);

        // ceiling devision
        int64_t remainingDays = (account.BannedUntil-getTimestamp()) / 86400 + ((account.BannedUntil - getTimestamp()) % 86400 != 0);

        std::string text = "Your account has been banned. \nReason: ";
        text += account.BanReason;
        text += "\nBan expires in " + std::to_string(remainingDays) + " day";
        if (remainingDays > 1)
            text += "s";

        U8toU16(text, msg.szAnnounceMsg, sizeof(msg.szAnnounceMsg));
        msg.iDuringTime = 99999999;
        sock->sendPacket(msg, P_FE2CL_GM_REP_PC_ANNOUNCE);

        return true;
    }

    return false;
}
#pragma endregion
