#include "simulationAndEntities/SimulationEngine.hpp"

#include <utility>

namespace traffic {

SimulationEngine::SimulationEngine(std::uint32_t seed) : rng_(seed) {}

void SimulationEngine::step() {
    for (auto& vehicle : spawner_.spawn(graph_, tick_, rng_)) {
        // TODO: pick a random reachable destination instead of 0 -> 0
        if (auto route = router_.findRoute(graph_, 0, 0, vehicle->allowedSurface())) {
            vehicle->setRoute(std::move(*route));
        }
        vehicles_.push_back(std::move(vehicle));
    }
    for (auto& light : trafficLights_) {
        light.update(kTickSeconds);
    }
    model_.step(graph_, vehicles_, rng_);
    // TODO: remove vehicles that reached their destination
    ++tick_;
}

}  // namespace traffic