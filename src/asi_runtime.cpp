#include "native_registry.hpp"
#include <vector>

namespace shv {

struct LoadedModule {
    std::string_view name;
    bool story_mode_only;
};

std::size_t count_story_plugins(const std::vector<LoadedModule>& mods) noexcept {
    std::size_t total = 0;
    for (const auto& mod : mods) {
        if (mod.story_mode_only) {
            ++total;
        }
    }
    return total;
}

}  // namespace shv
