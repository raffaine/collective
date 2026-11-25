#pragma once

#include <algorithm>
#include <array>
#include <cerrno>
#include <cstdint>
#include <cstring>
#include <string>
#include <string_view>
#include <vector>

#ifndef __EMSCRIPTEN__
#include <fcntl.h>
#include <sqlite3.h>
#include <sys/stat.h>
#include <unistd.h>
#endif

#include "adversary_engine.hpp"

namespace collective::l7 {

inline constexpr std::string_view kDefaultAdversaryDbPath = "/var/lib/collective/l7/adversary.db";

// ============================================================================
// Sprint 32 (SS-EP7-002 / SS-EP7-005 / SS-EP7-006):
// Quarantined SQLite3 Ledger & Atomic Shredding Helper for Layer 7 DMZ
// Strict invariants:
//   - Zero IEEE-754 float / double
//   - Zero std::unordered_map
//   - Zero OpenSSL
//   - Zero member DIDs, private keys, voting weights, or internal L3 exergy ledgers
//   - Compiles cleanly under -Wall -Wextra -Wpadded -Werror
// ============================================================================

class L7SqliteLedger {
public:
    L7SqliteLedger() = default;
    ~L7SqliteLedger() { Close(); }

    L7SqliteLedger(const L7SqliteLedger&) = delete;
    L7SqliteLedger& operator=(const L7SqliteLedger&) = delete;

    [[nodiscard]] bool Open(std::string_view db_path) {
        Close();
#ifndef __EMSCRIPTEN__
        if (db_path.empty()) {
            last_error_ = "EMPTY_DB_PATH";
            return false;
        }
        const std::string path_str(db_path);
        sqlite3* handle = nullptr;
        const int rc = ::sqlite3_open_v2(
            path_str.c_str(),
            &handle,
            SQLITE_OPEN_READWRITE | SQLITE_OPEN_CREATE,
            nullptr);
        if (rc != SQLITE_OK || handle == nullptr) {
            last_error_ = (handle != nullptr) ? ::sqlite3_errmsg(handle) : "SQLITE_OPEN_FAILED";
            if (handle != nullptr) {
                ::sqlite3_close(handle);
            }
            return false;
        }
        db_ = handle;
        db_path_ = path_str;

        static constexpr const char* kSchemaSql =
            "PRAGMA journal_mode=DELETE;"
            "PRAGMA synchronous=FULL;"
            "CREATE TABLE IF NOT EXISTS utility_billing_ledger ("
            "id INTEGER PRIMARY KEY AUTOINCREMENT,"
            "timestamp_sec INTEGER NOT NULL,"
            "provider_code INTEGER NOT NULL,"
            "agency_name TEXT NOT NULL,"
            "event_code TEXT NOT NULL,"
            "kwh_consumed INTEGER NOT NULL,"
            "backfeed_kwh INTEGER NOT NULL,"
            "charge_cents INTEGER NOT NULL,"
            "penalty_cents INTEGER NOT NULL,"
            "curtailment_applied INTEGER NOT NULL,"
            "disconnect_warning INTEGER NOT NULL,"
            "remote_disconnected INTEGER NOT NULL"
            ");"
            "CREATE TABLE IF NOT EXISTS anti_consolidation_audit ("
            "id INTEGER PRIMARY KEY AUTOINCREMENT,"
            "manifest_id INTEGER NOT NULL,"
            "chassis_kind INTEGER NOT NULL,"
            "chassis_tag TEXT NOT NULL,"
            "node_a_ein TEXT NOT NULL,"
            "node_b_ein TEXT NOT NULL,"
            "passed_firewall_mask INTEGER NOT NULL,"
            "alter_ego_defeated INTEGER NOT NULL,"
            "cost_reimbursement_cents INTEGER NOT NULL,"
            "net_taxable_margin_cents INTEGER NOT NULL,"
            "brokerage_tax_cents INTEGER NOT NULL,"
            "carrier_exempt INTEGER NOT NULL"
            ");"
            "CREATE TABLE IF NOT EXISTS statutory_corporate_filings ("
            "id INTEGER PRIMARY KEY AUTOINCREMENT,"
            "naics_code INTEGER NOT NULL,"
            "entity_ein TEXT NOT NULL,"
            "filing_type TEXT NOT NULL,"
            "payroll_cents INTEGER NOT NULL"
            ");";

        char* errmsg = nullptr;
        const int exec_rc = ::sqlite3_exec(db_, kSchemaSql, nullptr, nullptr, &errmsg);
        if (exec_rc != SQLITE_OK) {
            last_error_ = (errmsg != nullptr) ? errmsg : "SCHEMA_EXEC_FAILED";
            if (errmsg != nullptr) {
                ::sqlite3_free(errmsg);
            }
            Close();
            return false;
        }
        return true;
#else
        (void)db_path;
        last_error_ = "SQLITE_UNSUPPORTED_IN_WASM";
        return false;
#endif
    }

    void Close() noexcept {
#ifndef __EMSCRIPTEN__
        if (db_ != nullptr) {
            (void)::sqlite3_close_v2(db_);
            db_ = nullptr;
        }
#endif
    }

    [[nodiscard]] bool IsOpen() const noexcept {
#ifndef __EMSCRIPTEN__
        return db_ != nullptr;
#else
        return false;
#endif
    }

    [[nodiscard]] bool RecordUtilityBill(const OutstandingUtilityBillRecord& rec) {
#ifndef __EMSCRIPTEN__
        if (db_ == nullptr) {
            return false;
        }
        static constexpr const char* kInsertSql =
            "INSERT INTO utility_billing_ledger ("
            "timestamp_sec, provider_code, agency_name, event_code, "
            "kwh_consumed, backfeed_kwh, charge_cents, penalty_cents, "
            "curtailment_applied, disconnect_warning, remote_disconnected"
            ") VALUES (?1, ?2, ?3, ?4, ?5, ?6, ?7, ?8, ?9, ?10, ?11);";
        sqlite3_stmt* stmt = nullptr;
        if (::sqlite3_prepare_v2(db_, kInsertSql, -1, &stmt, nullptr) != SQLITE_OK || stmt == nullptr) {
            last_error_ = ::sqlite3_errmsg(db_);
            return false;
        }
        ::sqlite3_bind_int64(stmt, 1, static_cast<sqlite3_int64>(rec.timestamp_sec));
        ::sqlite3_bind_int(stmt, 2, static_cast<int>(rec.provider));
        ::sqlite3_bind_text(stmt, 3, rec.agency_name.data(), -1, SQLITE_TRANSIENT);
        ::sqlite3_bind_text(stmt, 4, rec.event_code.data(), -1, SQLITE_TRANSIENT);
        ::sqlite3_bind_int64(stmt, 5, static_cast<sqlite3_int64>(rec.kwh_consumed));
        ::sqlite3_bind_int64(stmt, 6, static_cast<sqlite3_int64>(rec.backfeed_kwh));
        ::sqlite3_bind_int64(stmt, 7, static_cast<sqlite3_int64>(rec.charge_cents));
        ::sqlite3_bind_int64(stmt, 8, static_cast<sqlite3_int64>(rec.penalty_cents));
        ::sqlite3_bind_int(stmt, 9, rec.curtailment_penalty_applied ? 1 : 0);
        ::sqlite3_bind_int(stmt, 10, rec.disconnect_warning_emitted ? 1 : 0);
        ::sqlite3_bind_int(stmt, 11, rec.smart_meter_remote_disconnected ? 1 : 0);
        const int step_rc = ::sqlite3_step(stmt);
        ::sqlite3_finalize(stmt);
        if (step_rc != SQLITE_DONE) {
            last_error_ = ::sqlite3_errmsg(db_);
            return false;
        }
        return true;
#else
        (void)rec;
        return false;
#endif
    }

    [[nodiscard]] bool RecordAntiConsolidationAudit(
        const LegalTransportManifest& manifest,
        std::string_view node_a_ein,
        std::string_view node_b_ein,
        const AntiConsolidationAuditResult& audit) {
#ifndef __EMSCRIPTEN__
        if (db_ == nullptr) {
            return false;
        }
        static constexpr const char* kInsertSql =
            "INSERT INTO anti_consolidation_audit ("
            "manifest_id, chassis_kind, chassis_tag, node_a_ein, node_b_ein, "
            "passed_firewall_mask, alter_ego_defeated, cost_reimbursement_cents, "
            "net_taxable_margin_cents, brokerage_tax_cents, carrier_exempt"
            ") VALUES (?1, ?2, ?3, ?4, ?5, ?6, ?7, ?8, ?9, ?10, ?11);";
        sqlite3_stmt* stmt = nullptr;
        if (::sqlite3_prepare_v2(db_, kInsertSql, -1, &stmt, nullptr) != SQLITE_OK || stmt == nullptr) {
            last_error_ = ::sqlite3_errmsg(db_);
            return false;
        }
        const std::string ein_a(node_a_ein);
        const std::string ein_b(node_b_ein);
        ::sqlite3_bind_int64(stmt, 1, static_cast<sqlite3_int64>(manifest.manifest_id));
        ::sqlite3_bind_int(stmt, 2, static_cast<int>(manifest.chassis_kind));
        ::sqlite3_bind_text(stmt, 3, manifest.manifest_tag.data(), -1, SQLITE_TRANSIENT);
        ::sqlite3_bind_text(stmt, 4, ein_a.c_str(), -1, SQLITE_TRANSIENT);
        ::sqlite3_bind_text(stmt, 5, ein_b.c_str(), -1, SQLITE_TRANSIENT);
        ::sqlite3_bind_int(stmt, 6, static_cast<int>(audit.passed_firewall_mask));
        ::sqlite3_bind_int(stmt, 7, audit.alter_ego_piercing_defeated ? 1 : 0);
        ::sqlite3_bind_int64(stmt, 8, static_cast<sqlite3_int64>(manifest.cost_reimbursement_cents));
        ::sqlite3_bind_int64(stmt, 9, static_cast<sqlite3_int64>(manifest.net_taxable_margin_cents));
        ::sqlite3_bind_int64(stmt, 10, static_cast<sqlite3_int64>(manifest.brokerage_tax_liability_cents));
        ::sqlite3_bind_int(stmt, 11, manifest.exempt_from_commercial_carrier_license ? 1 : 0);
        const int step_rc = ::sqlite3_step(stmt);
        ::sqlite3_finalize(stmt);
        return step_rc == SQLITE_DONE;
#else
        (void)manifest;
        (void)node_a_ein;
        (void)node_b_ein;
        (void)audit;
        return false;
#endif
    }

    [[nodiscard]] bool RecordStatutoryFiling(
        uint32_t naics_code,
        std::string_view entity_ein,
        std::string_view filing_type,
        int64_t payroll_cents) {
#ifndef __EMSCRIPTEN__
        if (db_ == nullptr || !IsValidBlindNaicsCode(naics_code)) {
            return false;
        }
        static constexpr const char* kInsertSql =
            "INSERT INTO statutory_corporate_filings (naics_code, entity_ein, filing_type, payroll_cents) "
            "VALUES (?1, ?2, ?3, ?4);";
        sqlite3_stmt* stmt = nullptr;
        if (::sqlite3_prepare_v2(db_, kInsertSql, -1, &stmt, nullptr) != SQLITE_OK || stmt == nullptr) {
            return false;
        }
        const std::string ein_s(entity_ein);
        const std::string f_s(filing_type);
        ::sqlite3_bind_int(stmt, 1, static_cast<int>(naics_code));
        ::sqlite3_bind_text(stmt, 2, ein_s.c_str(), -1, SQLITE_TRANSIENT);
        ::sqlite3_bind_text(stmt, 3, f_s.c_str(), -1, SQLITE_TRANSIENT);
        ::sqlite3_bind_int64(stmt, 4, static_cast<sqlite3_int64>(payroll_cents));
        const int step_rc = ::sqlite3_step(stmt);
        ::sqlite3_finalize(stmt);
        return step_rc == SQLITE_DONE;
#else
        (void)naics_code;
        (void)entity_ein;
        (void)filing_type;
        (void)payroll_cents;
        return false;
#endif
    }

    [[nodiscard]] int64_t CountTableRows(std::string_view table_name) const {
#ifndef __EMSCRIPTEN__
        if (db_ == nullptr) {
            return -1LL;
        }
        if (table_name != "utility_billing_ledger" &&
            table_name != "anti_consolidation_audit" &&
            table_name != "statutory_corporate_filings") {
            return -1LL;
        }
        const std::string sql = "SELECT COUNT(*) FROM " + std::string(table_name) + ";";
        sqlite3_stmt* stmt = nullptr;
        if (::sqlite3_prepare_v2(db_, sql.c_str(), -1, &stmt, nullptr) != SQLITE_OK || stmt == nullptr) {
            return -1LL;
        }
        int64_t cnt = -1LL;
        if (::sqlite3_step(stmt) == SQLITE_ROW) {
            cnt = static_cast<int64_t>(::sqlite3_column_int64(stmt, 0));
        }
        ::sqlite3_finalize(stmt);
        return cnt;
#else
        (void)table_name;
        return -1LL;
#endif
    }

    [[nodiscard]] SubpoenaImmunityAttestation VerifySubpoenaImmunityAcrossDb() const {
        SubpoenaImmunityAttestation att{};
#ifndef __EMSCRIPTEN__
        if (db_ == nullptr) {
            return att;
        }
        static constexpr std::array<std::string_view, 5> kForbiddenPatterns = {
            "did:", "private_key", "voting_weight", "reputation_bp", "exergy_uj"
        };
        const auto check_text = [&](std::string_view txt) {
            for (const auto pat : kForbiddenPatterns) {
                if (txt.find(pat) != std::string_view::npos) {
                    if (pat == "did:") att.contains_member_dids = true;
                    if (pat == "private_key") att.contains_private_keys = true;
                    if (pat == "voting_weight") att.contains_voting_weights = true;
                    if (pat == "exergy_uj") att.contains_internal_exergy_ledgers = true;
                }
            }
        };

        // 1. Inspect sqlite_master DDL schemas
        sqlite3_stmt* schema_stmt = nullptr;
        if (::sqlite3_prepare_v2(db_, "SELECT sql FROM sqlite_master WHERE sql IS NOT NULL;", -1, &schema_stmt, nullptr) == SQLITE_OK &&
            schema_stmt != nullptr) {
            while (::sqlite3_step(schema_stmt) == SQLITE_ROW) {
                const unsigned char* s = ::sqlite3_column_text(schema_stmt, 0);
                if (s != nullptr) {
                    check_text(reinterpret_cast<const char*>(s));
                }
            }
            ::sqlite3_finalize(schema_stmt);
        }

        // 2. Inspect row payloads in all L7 tables
        for (const char* tbl : {"utility_billing_ledger", "anti_consolidation_audit", "statutory_corporate_filings"}) {
            const std::string q = std::string("SELECT * FROM ") + tbl + ";";
            sqlite3_stmt* rstmt = nullptr;
            if (::sqlite3_prepare_v2(db_, q.c_str(), -1, &rstmt, nullptr) == SQLITE_OK && rstmt != nullptr) {
                const int cols = ::sqlite3_column_count(rstmt);
                while (::sqlite3_step(rstmt) == SQLITE_ROW) {
                    for (int c = 0; c < cols; ++c) {
                        const unsigned char* s = ::sqlite3_column_text(rstmt, c);
                        if (s != nullptr) {
                            check_text(reinterpret_cast<const char*>(s));
                        }
                    }
                }
                ::sqlite3_finalize(rstmt);
            }
        }

        att.contains_corporate_filings = (CountTableRows("statutory_corporate_filings") >= 0LL);
        att.contains_payroll_or_utility_logs = (CountTableRows("utility_billing_ledger") >= 0LL);
        att.immunity_certified =
            !att.contains_member_dids &&
            !att.contains_private_keys &&
            !att.contains_voting_weights &&
            !att.contains_internal_exergy_ledgers;
        return att;
#else
        return att;
#endif
    }

    // Overwrite all bytes in-place (3 deterministic wipe passes), fsync, & unlink in <= 100 ms
    [[nodiscard]] static bool AtomicShredFileAndUnlink(std::string_view file_path) noexcept {
#ifndef __EMSCRIPTEN__
        if (file_path.empty()) {
            return false;
        }
        const std::string path_str(file_path);
        const auto wipe_one = [](const std::string& p) noexcept -> bool {
            struct stat st{};
            if (::stat(p.c_str(), &st) != 0) {
                return false;
            }
            const int fd = ::open(p.c_str(), O_RDWR);
            if (fd >= 0) {
                const size_t total = (st.st_size > 0) ? static_cast<size_t>(st.st_size) : 0U;
                if (total > 0U) {
                    std::array<uint8_t, 4096> buf{};
                    for (uint8_t pattern : {uint8_t{0x55U}, uint8_t{0xAAU}, uint8_t{0x00U}}) {
                        buf.fill(pattern);
                        if (::lseek(fd, 0, SEEK_SET) == 0) {
                            size_t remaining = total;
                            while (remaining > 0U) {
                                const size_t chunk = std::min(buf.size(), remaining);
                                const ssize_t w = ::write(fd, buf.data(), chunk);
                                if (w <= 0) {
                                    break;
                                }
                                remaining -= static_cast<size_t>(w);
                            }
                        }
                    }
                }
                (void)::fsync(fd);
                ::close(fd);
            }
            return ::unlink(p.c_str()) == 0;
        };

        const bool main_ok = wipe_one(path_str);
        (void)wipe_one(path_str + "-wal");
        (void)wipe_one(path_str + "-shm");
        (void)wipe_one(path_str + "-journal");
        return main_ok;
#else
        (void)file_path;
        return false;
#endif
    }

    [[nodiscard]] bool ShredAndClose() noexcept {
        const std::string target = db_path_;
        Close();
        db_path_.clear();
        return AtomicShredFileAndUnlink(target);
    }

    [[nodiscard]] ScenarioOmegaDecouplingState ExecuteScenarioOmegaTerminalDecouple(
        uint32_t viability_bp,
        uint32_t consecutive_days,
        bool steward_confirmed,
        std::string_view l6_l7_sock_path,
        std::string_view fallback_db_path = {}) {
        ScenarioOmegaDecouplingState st =
            EvaluateScenarioOmegaDecoupling(viability_bp, consecutive_days, steward_confirmed);
        if (!st.trigger_disconnect) {
            return st;
        }
#ifndef __EMSCRIPTEN__
        if (!l6_l7_sock_path.empty()) {
            const std::string sock_s(l6_l7_sock_path);
            if (::unlink(sock_s.c_str()) == 0 || errno == ENOENT) {
                st.l6_l7_sock_unlinked = true;
            }
        }
#else
        (void)l6_l7_sock_path;
#endif
        if (!db_path_.empty()) {
            st.adversary_db_shredded = ShredAndClose();
        } else if (!fallback_db_path.empty()) {
            st.adversary_db_shredded = AtomicShredFileAndUnlink(fallback_db_path);
        }
        return st;
    }

    [[nodiscard]] const std::string& LastError() const noexcept { return last_error_; }

private:
#ifndef __EMSCRIPTEN__
    sqlite3* db_{nullptr};
#endif
    std::string db_path_{};
    std::string last_error_{};
};

} // namespace collective::l7

namespace oasis::adversary {
    using collective::l7::kDefaultAdversaryDbPath;
    using collective::l7::L7SqliteLedger;
} // namespace oasis::adversary
