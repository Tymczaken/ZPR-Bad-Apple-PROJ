#include "dataCollection/HeatmapGenerator.hpp"

#include "simulationAndEntities/SimulationEngine.hpp"

namespace traffic {

void HeatmapGenerator::accumulate(const SimulationEngine& /*engine*/) {
    // TODO: add per-edge occupancy for this tick
}

void HeatmapGenerator::reset() { occupancy_.clear(); }

double HeatmapGenerator::intensity(EdgeId /*edge*/) const {
    return 0.0;  // TODO
}

}  // namespace traffic