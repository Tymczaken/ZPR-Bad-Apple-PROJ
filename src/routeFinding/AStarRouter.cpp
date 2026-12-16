#include "routeFinding/AStarRouter.hpp"

namespace traffic {

std::optional<Route> AStarRouter::findRoute(const Graph& /*graph*/, NodeId /*from*/,
                                            NodeId /*to*/, SurfaceType /*surface*/) const {
    return std::nullopt;  // TODO: A* with Euclidean heuristic
}

}  // namespace traffic