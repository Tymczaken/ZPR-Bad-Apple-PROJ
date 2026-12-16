#pragma once

#include <optional>
#include <string>

#include "graphNetwork/Graph.hpp"

namespace traffic {

class MapSaveLoad {
public:
    static bool save(const Graph& graph, const std::string& path);
    static std::optional<Graph> load(const std::string& path);
};

}  // namespace traffic