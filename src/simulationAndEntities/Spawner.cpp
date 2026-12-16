#include "simulationAndEntities/Spawner.hpp"

namespace traffic {

std::vector<std::unique_ptr<Vehicle>> Spawner::spawn(const Graph& /*graph*/,
                                                     std::uint64_t /*tick*/,
                                                     std::mt19937& /*rng*/) {
    return {};  // TODO: spawn rates per boundary node / depot
}

}  // namespace traffic