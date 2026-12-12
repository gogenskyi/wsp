#include "FileExplorer.h"
#include <filesystem>
#include <vector>

static std::vector<std::filesystem::path> current_position;

static void filesystem_init() {
    for (const auto &el : std::filesystem::directory_iterator("/")) {
        current_position.push_back(el.path());
    }
}