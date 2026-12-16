#include "native_registry.hpp"

namespace shv {

bool can_dispatch_script(bool is_online_session, std::uint32_t active_scripts) noexcept {
    if (is_online_session) {
        return false;
    }
    return active_scripts < kMaxRegisteredScripts;
}

}  // namespace shv
