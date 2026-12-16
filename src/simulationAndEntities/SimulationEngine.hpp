#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <random>
#include <vector>

#include "graphNetwork/Graph.hpp"
#include "graphNetwork/TrafficLight.hpp"
#include "graphNetwork/TramStop.hpp"
#include "routeFinding/AStarRouter.hpp"
#include "simulationAndEntities/IncidentManager.hpp"
#include "simulationAndEntities/NagelSchreckenbergModel.hpp"
#include "simulationAndEntities/Spawner.hpp"
#include "simulationAndEntities/Vehicle.hpp"

namespace traffic {

class SimulationEngine {
public:
    explicit SimulationEngine(std::uint32_t seed = 12345u);

    /// Advances the simulation by exactly one tick (kTickSeconds).
    void step();

    std::uint64_t tick() const { return tick_; }
    std::size_t vehicleCount() const { return vehicles_.size(); }

    Graph& graph() { return graph_; }
    const Graph& graph() const { return graph_; }
    const std::vector<std::unique_ptr<Vehicle>>& vehicles() const { return vehicles_; }
    IncidentManager& incidents() { return incidents_; }

private:
    Graph graph_;
    std::vector<std::unique_ptr<Vehicle>> vehicles_;
    std::vector<TrafficLight> trafficLights_;
    std::vector<TramStop> tramStops_;
    NagelSchreckenbergModel model_;
    Spawner spawner_;
    AStarRouter router_;
    IncidentManager incidents_;
    std::mt19937 rng_;  // part of the snapshot state, for reproducible rewind
    std::uint64_t tick_ = 0;
};

}  // namespace traffic