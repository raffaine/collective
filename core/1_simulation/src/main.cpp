#include <algorithm>
#include <cstdint>
#include <cstdlib>
#include <fstream>
#include <memory>
#include <string>
#include <string_view>
#include <utility>

#if defined(__clang__)
#pragma clang diagnostic push
#pragma clang diagnostic ignored "-Wpadded"
#endif
#include <spdlog/spdlog.h>
#ifdef __EMSCRIPTEN__
#include <emscripten.h>
#endif
#if defined(__clang__)
#pragma clang diagnostic pop
#endif

#include "engine/app/oasis_application.hpp"

namespace {

[[nodiscard]] uint64_t ParsePositiveU64OrDefault(std::string_view text, uint64_t fallback) noexcept {
    if (text.empty()) {
        return fallback;
    }
    const std::string buf(text);
    char*             end_ptr = nullptr;
    const unsigned long long parsed = std::strtoull(buf.c_str(), &end_ptr, 10);
    if (end_ptr == buf.c_str() || *end_ptr != '\0' || parsed == 0ULL) {
        return fallback;
    }
    return static_cast<uint64_t>(parsed);
}

[[nodiscard]] oasis::engine::app::OasisAppConfig ParseCliArguments(
    int          argc,
    char*        argv[],
    std::string& out_trace_export_path,
    std::string& out_obs_json_path,
    std::string& out_obs_bin_path
) {
    oasis::engine::app::OasisAppConfig config{};

    if (const char* env_headless = std::getenv("OASIS_HEADLESS_CI");
        env_headless != nullptr && std::string_view(env_headless) == "1") {
        config.headless_ci = true;
    }

    for (int i = 1; i < argc; ++i) {
        if (argv[i] == nullptr) {
            continue;
        }
        const std::string_view arg(argv[i]);

        if (arg == "--headless-ci") {
            config.headless_ci = true;
        } else if (arg == "--sitl") {
            config.headless_ci = true;
            config.sitl_mode   = true;
        } else if (arg == "--procedural-map") {
            config.procedural_map = true;
        } else if ((arg == "--max-ticks" || arg == "--ticks") && (i + 1) < argc && argv[i + 1] != nullptr) {
            config.max_ticks = ParsePositiveU64OrDefault(argv[++i], config.max_ticks);
        } else if (arg.starts_with("--max-ticks=")) {
            config.max_ticks = ParsePositiveU64OrDefault(arg.substr(12u), config.max_ticks);
        } else if (arg.starts_with("--ticks=")) {
            config.max_ticks = ParsePositiveU64OrDefault(arg.substr(8u), config.max_ticks);
        } else if (arg == "--export-trace" && (i + 1) < argc && argv[i + 1] != nullptr) {
            out_trace_export_path = std::string(argv[++i]);
        } else if (arg.starts_with("--export-trace=")) {
            out_trace_export_path = std::string(arg.substr(15u));
        } else if (arg == "--export-obs-json" && (i + 1) < argc && argv[i + 1] != nullptr) {
            out_obs_json_path = std::string(argv[++i]);
        } else if (arg.starts_with("--export-obs-json=")) {
            out_obs_json_path = std::string(arg.substr(18u));
        } else if (arg == "--export-obs-bin" && (i + 1) < argc && argv[i + 1] != nullptr) {
            out_obs_bin_path = std::string(argv[++i]);
        } else if (arg.starts_with("--export-obs-bin=")) {
            out_obs_bin_path = std::string(arg.substr(17u));
        } else if (arg == "--map" && (i + 1) < argc && argv[i + 1] != nullptr) {
            config.map_path = std::string(argv[++i]);
        } else if (arg.starts_with("--map=")) {
            config.map_path = std::string(arg.substr(6u));
        } else if (arg == "--mod" && (i + 1) < argc && argv[i + 1] != nullptr) {
            config.mod_paths.emplace_back(argv[++i]);
        } else if (arg.starts_with("--mod=")) {
            config.mod_paths.emplace_back(arg.substr(6u));
        }
    }

    return config;
}

} // namespace

int main(int argc, char* argv[]) {
    spdlog::set_level(spdlog::level::info);
    std::string trace_export_path{};
    std::string obs_json_path{};
    std::string obs_bin_path{};
    oasis::engine::app::OasisAppConfig config = ParseCliArguments(
        argc, argv, trace_export_path, obs_json_path, obs_bin_path
    );

#ifdef __EMSCRIPTEN__
    auto* app = new oasis::engine::app::OasisApplication(std::move(config));
    if (!app->Initialize()) {
        spdlog::error("[Oasis Engine] Failed to initialize modular WebGPU application.");
        delete app;
        return 1;
    }
    emscripten_set_main_loop_arg(
        &oasis::engine::app::OasisApplication::EmscriptenMainLoopCallback,
        app,
        0,
        false
    );
    return 0;
#else
    auto app = std::make_unique<oasis::engine::app::OasisApplication>(std::move(config));
    if (!app->Initialize()) {
        spdlog::error("[Oasis Engine] Failed to initialize modular application.");
        return 1;
    }
    const int rc = app->RunMainLoop();
    if (!trace_export_path.empty()) {
        std::ofstream trace_out(trace_export_path, std::ios::binary | std::ios::trunc);
        if (!trace_out.is_open()) {
            spdlog::error("[Oasis Engine] Failed to export failure trace JSON to {}", trace_export_path);
            return 1;
        }
        trace_out << app->ExportFailureTraceJson();
        trace_out.flush();
        spdlog::info("[Oasis Engine] Exported simulation trace JSON to {}", trace_export_path);
    }
    if (!obs_json_path.empty() || !obs_bin_path.empty()) {
        const auto obs = app->CapturePhysicalObservationSnapshot();
        if (!obs_json_path.empty()) {
            std::ofstream obs_json_out(obs_json_path, std::ios::binary | std::ios::trunc);
            if (!obs_json_out.is_open()) {
                spdlog::error("[Oasis Engine] Failed to export observation JSON to {}", obs_json_path);
                return 1;
            }
            obs_json_out << oasis::uhai::SerializeObservationJson(obs);
            obs_json_out.flush();
            spdlog::info("[Oasis Engine] Exported 144 B observation JSON to {}", obs_json_path);
        }
        if (!obs_bin_path.empty()) {
            std::ofstream obs_bin_out(obs_bin_path, std::ios::binary | std::ios::trunc);
            if (!obs_bin_out.is_open()) {
                spdlog::error("[Oasis Engine] Failed to export observation binary to {}", obs_bin_path);
                return 1;
            }
            const auto bytes = oasis::uhai::SerializeObservationBytes(obs);
            obs_bin_out.write(reinterpret_cast<const char*>(bytes.data()), static_cast<std::streamsize>(bytes.size()));
            obs_bin_out.flush();
            spdlog::info("[Oasis Engine] Exported 144 B observation binary to {}", obs_bin_path);
        }
    }
    return rc;
#endif
}
