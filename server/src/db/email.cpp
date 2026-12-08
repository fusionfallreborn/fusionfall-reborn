#include "db/internal.hpp"

#include <algorithm>
#include <cstdint>

// Email-related DB interactions

namespace {

std::string emailColumnText(sqlite3_stmt* stmt, int column) {
    const unsigned char* value = sqlite3_column_text(stmt, column);
    return value == nullptr ? std::string()
        : std::string(reinterpret_cast<const char*>(value));
}

} // anonymous namespace

int Database::getUnreadEmailCount(int playerID) {
    std::lock_guard<std::mutex> lock(dbCrit);

    const char* sql = R"(
        SELECT COUNT(*) FROM EmailData
        WHERE PlayerID = ? AND ReadFlag = 0;
        )";
    sqlite3_stmt* stmt;
    sqlite3_prepare_v2(db, sql, -1, &stmt, NULL);
    sqlite3_bind_int(stmt, 1, playerID);
    sqlite3_step(stmt);
    int ret = sqlite3_column_int(stmt, 0);

    sqlite3_finalize(stmt);

    return ret;
}

std::vector<EmailData> Database::getEmails(int playerID, int page) {
    std::lock_guard<std::mutex> lock(dbCrit);

    std::vector<EmailData> emails;

    const char* sql = R"(
        SELECT
            MsgIndex, ItemFlag, ReadFlag, SenderID,
            SenderFirstName, SenderLastName, SubjectLine,
            MsgBody, Taros, SendTime, DeleteTime
        FROM EmailData
        WHERE PlayerID = ?
        ORDER BY MsgIndex DESC
        LIMIT 5
        OFFSET ?;
        )";
    sqlite3_stmt* stmt;
    sqlite3_prepare_v2(db, sql, -1, &stmt, NULL);
    sqlite3_bind_int(stmt, 1, playerID);
    const int64_t safePage = std::max<int64_t>(1, page);
    const int64_t offset = (safePage - 1) * 5;
    sqlite3_bind_int64(stmt, 2, offset);
    while (sqlite3_step(stmt) == SQLITE_ROW) {
        EmailData toAdd = {};
        toAdd.PlayerId = playerID;
        toAdd.MsgIndex = sqlite3_column_int(stmt, 0);
        toAdd.ItemFlag = sqlite3_column_int(stmt, 1);
        toAdd.ReadFlag = sqlite3_column_int(stmt, 2);
        toAdd.SenderId = sqlite3_column_int(stmt, 3);
        toAdd.SenderFirstName = emailColumnText(stmt, 4);
        toAdd.SenderLastName = emailColumnText(stmt, 5);
        toAdd.SubjectLine = emailColumnText(stmt, 6);
        toAdd.MsgBody = emailColumnText(stmt, 7);
        toAdd.Taros = sqlite3_column_int(stmt, 8);
        toAdd.SendTime = sqlite3_column_int64(stmt, 9);
        toAdd.DeleteTime = sqlite3_column_int64(stmt, 10);

        emails.push_back(toAdd);
    }
    sqlite3_finalize(stmt);

    return emails;
}

std::optional<EmailData> Database::getEmail(int playerID, int index) {
    std::lock_guard<std::mutex> lock(dbCrit);

    const char* sql = R"(
        SELECT
            ItemFlag, ReadFlag, SenderID, SenderFirstName,
            SenderLastName, SubjectLine, MsgBody,
            Taros, SendTime, DeleteTime
        FROM EmailData
        WHERE PlayerID = ? AND MsgIndex = ?;
        )";
    sqlite3_stmt* stmt;
    sqlite3_prepare_v2(db, sql, -1, &stmt, NULL);
    sqlite3_bind_int(stmt, 1, playerID);
    sqlite3_bind_int(stmt, 2, index);

    EmailData result = {};
    if (sqlite3_step(stmt) != SQLITE_ROW) {
        std::cout << "[WARN] Database: Email not found!" << std::endl;
        sqlite3_finalize(stmt);
        return std::nullopt;
    }

    result.PlayerId = playerID;
    result.MsgIndex = index;
    result.ItemFlag = sqlite3_column_int(stmt, 0);
    result.ReadFlag = sqlite3_column_int(stmt, 1);
    result.SenderId = sqlite3_column_int(stmt, 2);
    result.SenderFirstName = emailColumnText(stmt, 3);
    result.SenderLastName = emailColumnText(stmt, 4);
    result.SubjectLine = emailColumnText(stmt, 5);
    result.MsgBody = emailColumnText(stmt, 6);
    result.Taros = sqlite3_column_int(stmt, 7);
    result.SendTime = sqlite3_column_int64(stmt, 8);
    result.DeleteTime = sqlite3_column_int64(stmt, 9);

    sqlite3_finalize(stmt);
    return result;
}

std::array<sItemBase, 4> Database::getEmailAttachments(int playerID, int index, std::array<int, 4>* colors) {
    std::lock_guard<std::mutex> lock(dbCrit);

    std::array<sItemBase, 4> items = {};
    if (colors != nullptr) colors->fill(0);

    const char* sql = R"(
        SELECT i.Slot, i.ID, i.Type, i.Opt, i.TimeLimit, COALESCE(d.Color, 0)
        FROM EmailItems i LEFT JOIN RebornEmailItemDyes d
        ON i.PlayerID=d.PlayerID AND i.MsgIndex=d.MsgIndex AND i.Slot=d.Slot
        WHERE i.PlayerID = ? AND i.MsgIndex = ?;
        )";
    sqlite3_stmt* stmt = nullptr;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK) return items;
    sqlite3_bind_int(stmt, 1, playerID);
    sqlite3_bind_int(stmt, 2, index);

    while (sqlite3_step(stmt) == SQLITE_ROW) {
        int slot = sqlite3_column_int(stmt, 0) - 1;
        if (slot < 0 || slot > 3) {
            std::cout << "[WARN] Email item has invalid slot number ?!" << std::endl;
            continue;
        }

        items[slot].iID = sqlite3_column_int(stmt, 1);
        items[slot].iType = sqlite3_column_int(stmt, 2);
        items[slot].iOpt = sqlite3_column_int(stmt, 3);
        items[slot].iTimeLimit = sqlite3_column_int(stmt, 4);
        if (colors != nullptr) (*colors)[slot] = sqlite3_column_int(stmt, 5);
    }

    sqlite3_finalize(stmt);
    return items;
}

bool Database::updateEmailContent(EmailData* data) {
    if (data == nullptr)
        return false;

    std::lock_guard<std::mutex> lock(dbCrit);

    const char* sql = R"(
        SELECT COUNT(*)
        FROM EmailItems
        WHERE PlayerID = ? AND MsgIndex = ?;
        )";
    sqlite3_stmt* stmt = nullptr;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return false;
    sqlite3_bind_int(stmt, 1, data->PlayerId);
    sqlite3_bind_int(stmt, 2, data->MsgIndex);
    if (sqlite3_step(stmt) != SQLITE_ROW) {
        sqlite3_finalize(stmt);
        return false;
    }
    int attachmentsCount = sqlite3_column_int(stmt, 0);

    // set attachment flag dynamically
    data->ItemFlag = (data->Taros > 0 || attachmentsCount > 0) ? 1 : 0;

    sqlite3_finalize(stmt);

    sql = R"(
        UPDATE EmailData
        SET ReadFlag = ?, ItemFlag = ?, Taros = ?
        WHERE PlayerID = ? AND MsgIndex = ?;
        )";
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) != SQLITE_OK)
        return false;
    sqlite3_bind_int(stmt, 1, data->ReadFlag);
    sqlite3_bind_int(stmt, 2, data->ItemFlag);
    sqlite3_bind_int(stmt, 3, data->Taros);
    sqlite3_bind_int(stmt, 4, data->PlayerId);
    sqlite3_bind_int(stmt, 5, data->MsgIndex);

    const bool success = sqlite3_step(stmt) == SQLITE_DONE;
    if (!success)
        std::cout << "[WARN] Database: failed to update email: " << sqlite3_errmsg(db) << std::endl;

    sqlite3_finalize(stmt);
    return success;
}

static bool _deleteEmailAttachments(int playerID, int index, int slot) {
    sqlite3_stmt* stmt = nullptr;

    std::string sql(R"(
        DELETE FROM EmailItems
        WHERE PlayerID = ? AND MsgIndex = ?
        )");

    if (slot != -1)
        sql += " AND \"Slot\" = ?";
    sql += ";";

    if (sqlite3_prepare_v2(db, sql.c_str(), -1, &stmt, NULL) != SQLITE_OK)
        return false;
    sqlite3_bind_int(stmt, 1, playerID);
    sqlite3_bind_int(stmt, 2, index);
    if (slot != -1)
        sqlite3_bind_int(stmt, 3, slot);

    const bool success = sqlite3_step(stmt) == SQLITE_DONE;
    if (!success)
        std::cout << "[WARN] Database: Failed to delete email attachments: " << sqlite3_errmsg(db) << std::endl;
    sqlite3_finalize(stmt);
    return success;
}

static bool updateEmailAttachmentFlag(int playerID, int index) {
    const char* sql = R"(
        UPDATE EmailData
        SET ItemFlag = CASE
            WHEN Taros > 0 OR EXISTS (
                SELECT 1 FROM EmailItems
                WHERE EmailItems.PlayerID = EmailData.PlayerID
                  AND EmailItems.MsgIndex = EmailData.MsgIndex
            ) THEN 1 ELSE 0 END
        WHERE PlayerID = ? AND MsgIndex = ?;
        )";
    sqlite3_stmt* stmt = nullptr;
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr) != SQLITE_OK)
        return false;
    sqlite3_bind_int(stmt, 1, playerID);
    sqlite3_bind_int(stmt, 2, index);
    const bool success = sqlite3_step(stmt) == SQLITE_DONE
        && sqlite3_changes(db) == 1;
    sqlite3_finalize(stmt);
    return success;
}

static bool beginEmailClaim() {
    return sqlite3_exec(db, "BEGIN IMMEDIATE TRANSACTION;", nullptr, nullptr,
        nullptr) == SQLITE_OK;
}

static bool commitEmailClaim() {
    return sqlite3_exec(db, "COMMIT;", nullptr, nullptr, nullptr) == SQLITE_OK;
}

static void rollbackEmailClaim() {
    sqlite3_exec(db, "ROLLBACK;", nullptr, nullptr, nullptr);
}

bool Database::claimEmailTaros(Player* stagedPlayer, int playerID, int index,
    int expectedTaros) {
    if (stagedPlayer == nullptr || stagedPlayer->iID != playerID
        || expectedTaros <= 0)
        return false;

    std::lock_guard<std::mutex> lock(dbCrit);
    if (!beginEmailClaim())
        return false;

    const char* sql = R"(
        UPDATE EmailData
        SET Taros = 0
        WHERE PlayerID = ? AND MsgIndex = ? AND Taros = ?;
        )";
    sqlite3_stmt* stmt = nullptr;
    bool success = sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr) == SQLITE_OK;
    if (success) {
        sqlite3_bind_int(stmt, 1, playerID);
        sqlite3_bind_int(stmt, 2, index);
        sqlite3_bind_int(stmt, 3, expectedTaros);
        success = sqlite3_step(stmt) == SQLITE_DONE && sqlite3_changes(db) == 1;
    }
    sqlite3_finalize(stmt);

    success = success && updateEmailAttachmentFlag(playerID, index)
        && _updatePlayer(stagedPlayer) && commitEmailClaim();
    if (!success) {
        rollbackEmailClaim();
        std::cout << "[WARN] Database: rolled back email Taros claim: "
            << sqlite3_errmsg(db) << std::endl;
    }
    return success;
}

bool Database::claimEmailAttachments(Player* stagedPlayer, int playerID,
    int index, int slot, const std::function<bool()>& beforeCommit) {
    if (stagedPlayer == nullptr || stagedPlayer->iID != playerID
        || (slot != -1 && (slot < 1 || slot > 4)))
        return false;

    std::lock_guard<std::mutex> lock(dbCrit);
    if (!beginEmailClaim())
        return false;

    bool success = _deleteEmailAttachments(playerID, index, slot)
        && sqlite3_changes(db) > 0;
    success = success && updateEmailAttachmentFlag(playerID, index)
        && _updatePlayer(stagedPlayer) && (!beforeCommit || beforeCommit()) && commitEmailClaim();
    if (!success) {
        rollbackEmailClaim();
        std::cout << "[WARN] Database: rolled back email item claim: "
            << sqlite3_errmsg(db) << std::endl;
    }
    return success;
}

bool Database::deleteEmails(int playerID, const int64_t* indices) {
    std::lock_guard<std::mutex> lock(dbCrit);

    if (!beginEmailClaim()) return false;
    sqlite3_stmt* stmt = nullptr;

    const char* sql = R"(
        DELETE FROM EmailData
        WHERE PlayerID = ? AND MsgIndex = ?;
        )";
    bool success = sqlite3_prepare_v2(db, sql, -1, &stmt, NULL) == SQLITE_OK;

    for (int i = 0; success && i < 5; i++) {
        int64_t msgIndex = indices[i];
        if (msgIndex <= 0) continue;
        if (msgIndex > INT32_MAX) { success = false; break; }
        sqlite3_bind_int(stmt, 1, playerID);
        sqlite3_bind_int64(stmt, 2, msgIndex);
        success = sqlite3_step(stmt) == SQLITE_DONE;
        sqlite3_reset(stmt);
        // delete all attachments
        success = success && _deleteEmailAttachments(playerID, static_cast<int>(msgIndex), -1);
    }
    sqlite3_finalize(stmt);

    success = success && commitEmailClaim();
    if (!success) rollbackEmailClaim();
    return success;
}

int Database::getNextEmailIndex(int playerID) {
    std::lock_guard<std::mutex> lock(dbCrit);

    const char* sql = R"(
        SELECT MsgIndex
        FROM EmailData
        WHERE PlayerID = ?
        ORDER BY MsgIndex DESC
        LIMIT 1;
        )";
    sqlite3_stmt* stmt;
    sqlite3_prepare_v2(db, sql, -1, &stmt, NULL);
    sqlite3_bind_int(stmt, 1, playerID);
    const int rc = sqlite3_step(stmt);
    const int64_t index = rc == SQLITE_ROW ? sqlite3_column_int64(stmt, 0) : 0;

    sqlite3_finalize(stmt);
    if (index >= INT32_MAX)
        return 0;
    return index > 0 ? static_cast<int>(index + 1) : 1;
}

bool Database::_insertEmail(EmailData* data, const std::vector<sItemBase>& attachments) {
    if (data == nullptr || data->PlayerId <= 0
        || data->MsgIndex <= 0 || attachments.size() > 4)
        return false;
    for (const sItemBase& item : attachments) {
        if (item.iID <= 0 || item.iType < 0 || item.iOpt <= 0)
            return false;
    }

    // Keep adversarial mail floods from growing the database without bound.
    // Five hundred messages still provides one hundred client-visible pages.
    sqlite3_stmt* stmt = nullptr;
    if (sqlite3_prepare_v2(db,
        "SELECT COUNT(*) FROM EmailData WHERE PlayerID=?;", -1, &stmt,
        nullptr) != SQLITE_OK) {
        return false;
    }
    sqlite3_bind_int(stmt, 1, data->PlayerId);
    const bool mailboxAvailable = sqlite3_step(stmt) == SQLITE_ROW
        && sqlite3_column_int(stmt, 0) < 500;
    sqlite3_finalize(stmt);
    if (!mailboxAvailable) {
        return false;
    }

    // Clean up legacy orphan rows before allocating the message index. This
    // occurs inside the transaction, so a later failure restores them.
    if (!_deleteEmailAttachments(data->PlayerId, data->MsgIndex, -1)) {
        return false;
    }

    const char* sql = R"(
        INSERT INTO EmailData
            (PlayerID, MsgIndex, ReadFlag, ItemFlag,
            SenderID, SenderFirstName, SenderLastName,
            SubjectLine, MsgBody, Taros, SendTime, DeleteTime)
        VALUES(?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?, ?);
        )";
    if (sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr) != SQLITE_OK) {
        return false;
    }
    sqlite3_bind_int(stmt, 1, data->PlayerId);
    sqlite3_bind_int(stmt, 2, data->MsgIndex);
    sqlite3_bind_int(stmt, 3, data->ReadFlag);
    sqlite3_bind_int(stmt, 4, data->ItemFlag);
    sqlite3_bind_int(stmt, 5, data->SenderId);
    sqlite3_bind_text(stmt, 6, data->SenderFirstName.c_str(), -1, NULL);
    sqlite3_bind_text(stmt, 7, data->SenderLastName.c_str(), -1, NULL);
    sqlite3_bind_text(stmt, 8, data->SubjectLine.c_str(), -1, NULL);
    sqlite3_bind_text(stmt, 9, data->MsgBody.c_str(), -1, NULL);
    sqlite3_bind_int(stmt, 10, data->Taros);
    sqlite3_bind_int64(stmt, 11, data->SendTime);
    sqlite3_bind_int64(stmt, 12, data->DeleteTime);

    if (sqlite3_step(stmt) != SQLITE_DONE) {
        std::cout << "[WARN] Database: Failed to send email: " << sqlite3_errmsg(db) << std::endl;
        sqlite3_finalize(stmt);
        return false;
    }

    sqlite3_finalize(stmt);

    sql = R"(
        INSERT INTO EmailItems
            (PlayerID, MsgIndex, Slot, ID, Type, Opt, TimeLimit)
        VALUES (?, ?, ?, ?, ?, ?, ?);
        )";

    if (sqlite3_prepare_v2(db, sql, -1, &stmt, nullptr) != SQLITE_OK) {
        return false;
    }

    // send attachments
    int slot = 1;
    for (sItemBase item : attachments) {
        sqlite3_bind_int(stmt, 1, data->PlayerId);
        sqlite3_bind_int(stmt, 2, data->MsgIndex);
        sqlite3_bind_int(stmt, 3, slot++);
        sqlite3_bind_int(stmt, 4, item.iID);
        sqlite3_bind_int(stmt, 5, item.iType);
        sqlite3_bind_int(stmt, 6, item.iOpt);
        sqlite3_bind_int(stmt, 7, item.iTimeLimit);

        if (sqlite3_step(stmt) != SQLITE_DONE) {
            std::cout << "[WARN] Database: Failed to send email: " << sqlite3_errmsg(db) << std::endl;
            sqlite3_finalize(stmt);
            return false;
        }
        sqlite3_reset(stmt);
        sqlite3_clear_bindings(stmt);
    }
    sqlite3_finalize(stmt);

    return true;
}
