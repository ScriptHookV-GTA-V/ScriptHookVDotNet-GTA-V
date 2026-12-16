#include "native_registry.hpp"

namespace shv {

GameFlavor detect_game_flavor(std::uint32_t build_number) noexcept {
    return build_number >= 1158 && build_number < 2000
               ? GameFlavor::Enhanced1158
               : GameFlavor::Legacy3889;
}

const char* flavor_label(GameFlavor flavor) noexcept {
    return flavor == GameFlavor::Enhanced1158 ? "Enhanced 1.0.1158.13" : "Legacy 1.0.3889.0";
}

}  // namespace shv
