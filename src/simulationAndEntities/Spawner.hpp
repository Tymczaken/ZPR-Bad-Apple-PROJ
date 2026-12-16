#pragma once

#include <cstdint>
#include <memory>
#include <random>
#include <vector>

#include "graphNetwork/Graph.hpp"
#include "simulationAndEntities/Vehicle.hpp"

namespace traffic {

class Spawner {
public:
    /// Vehicles entering at boundary nodes and tram depots on this tick.
    std::vector<std::unique_ptr<Vehicle>> spawn(const Graph& graph, std::uint64_t tick,
                                                std::mt19937& rng);
};

}  // namespace traffic