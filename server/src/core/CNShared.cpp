#include "core/CNShared.hpp"
#include "settings.hpp"

#include <algorithm>
#include <mutex>
#include <unordered_map>

static std::unordered_map<int64_t, std::unique_ptr<LoginMetadata>> logins;
static std::unordered_map<int32_t, int64_t> loginByAccount;
static std::mutex mtx;

namespace {
    using LoginIterator = decltype(logins)::iterator;

    LoginIterator eraseLogin(LoginIterator login) {
        auto account = loginByAccount.find(login->second->accountId);
        if (account != loginByAccount.end() && account->second == login->first)
            loginByAccount.erase(account);
        return logins.erase(login);
    }

    std::unique_ptr<LoginMetadata> takeLogin(LoginIterator login) {
        auto account = loginByAccount.find(login->second->accountId);
        if (account != loginByAccount.end() && account->second == login->first)
            loginByAccount.erase(account);
        std::unique_ptr<LoginMetadata> metadata = std::move(login->second);
        logins.erase(login);
        return metadata;
    }
}

bool CNShared::replaceLoginMetadata(int64_t previousSk, int64_t newSk,
    std::unique_ptr<LoginMetadata> lm) {
    std::lock_guard<std::mutex> lock(mtx);

    if (newSk == 0 || lm == nullptr || lm->playerId <= 0 || lm->accountId <= 0)
        return false;

    lm->expiresAt = lm->timestamp + CNSHARED_TIMEOUT;

    auto replacement = logins.end();
    auto accountBinding = loginByAccount.find(lm->accountId);
    if (accountBinding != loginByAccount.end()) {
        replacement = logins.find(accountBinding->second);
        if (replacement == logins.end()
            || replacement->second->accountId != lm->accountId) {
            // Heal an impossible stale index defensively instead of allowing it
            // to block all future handoffs for this account.
            loginByAccount.erase(accountBinding);
            replacement = logins.end();
        }
    }

    if (replacement == logins.end() && previousSk != 0) {
        auto previous = logins.find(previousSk);
        // A consumed token may eventually be reused by the random generator.
        // Never let a stale per-session serial erase another account's token.
        if (previous != logins.end()
            && previous->second->accountId == lm->accountId)
            replacement = previous;
    }

    auto collision = logins.find(newSk);
    if (collision != logins.end() && collision != replacement)
        return false;

    const size_t resultingSize = logins.size() - (replacement == logins.end() ? 0 : 1) + 1;
    if (resultingSize > static_cast<size_t>(settings::MAXSHARDSESSIONS))
        return false;

    const int32_t accountId = lm->accountId;
    if (replacement != logins.end())
        eraseLogin(replacement);
    logins.emplace(newSk, std::move(lm));
    loginByAccount[accountId] = newSk;
    return true;
}

void CNShared::releaseLoginMetadata(int64_t sk, int32_t accountId, time_t currTime) {
    if (sk == 0 || accountId <= 0)
        return;

    std::lock_guard<std::mutex> lock(mtx);
    auto found = logins.find(sk);
    if (found != logins.end() && found->second->accountId == accountId) {
        // The stock client closes its login socket before opening the shard
        // connection. Keep a short handoff grace instead of deleting the token
        // synchronously, while sharply reducing the lifetime of abandoned
        // sessions created by reconnect churn.
        const time_t disconnectExpiry = currTime + CNSHARED_DISCONNECT_GRACE;
        found->second->expiresAt = std::min(found->second->expiresAt,
            disconnectExpiry);
    }
}

std::unique_ptr<LoginMetadata> CNShared::getLoginMetadata(int64_t sk, const std::string& sourceIp) {
    std::lock_guard<std::mutex> lock(mtx);

    auto found = logins.find(sk);
    if (found == logins.end())
        return nullptr;

    if (getTime() >= found->second->expiresAt) {
        eraseLogin(found);
        return nullptr;
    }

    if (settings::BINDSHARDSESSIONIP && found->second->sourceIp != sourceIp)
        return nullptr;

    return takeLogin(found);
}

void CNShared::pruneLoginMetadata(CNServer*, time_t currTime) {
    std::lock_guard<std::mutex> lock(mtx);

    auto it = logins.begin();
    while (it != logins.end()) {
        auto& lm = it->second;

        if (currTime >= lm->expiresAt) {
            std::cout << "[WARN] Pruning hung connection attempt" << std::endl;

            it = eraseLogin(it);
        } else {
            it++;
        }
    }
}
