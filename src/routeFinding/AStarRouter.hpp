#pragma once

#include <optional>

#include "graphNetwork/Graph.hpp"

namespace traffic {

class AStarRouter {
public:
    /// Shortest route using only edges of the given surface. nullopt if unreachable.
    std::optional<Route> findRoute(const Graph& graph, NodeId from, NodeId to,
                                   SurfaceType surface) const;
};

}  // namespace traffic