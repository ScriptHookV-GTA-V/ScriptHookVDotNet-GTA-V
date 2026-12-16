#pragma once
#include <cstdint>
#include <string_view>

namespace shv {

enum class GameFlavor {
    Legacy3889,
    Enhanced1158,
};

struct NativeEntry {
    std::uint64_t hash;
    std::string_view symbol;
};

constexpr std::uint32_t kMaxRegisteredScripts = 128;

GameFlavor detect_game_flavor(std::uint32_t build_number) noexcept;
const char* flavor_label(GameFlavor flavor) noexcept;

}  // namespace shv
