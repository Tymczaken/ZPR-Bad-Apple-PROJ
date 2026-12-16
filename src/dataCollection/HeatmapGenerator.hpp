#pragma once

#include <unordered_map>

#include "graphNetwork/Types.hpp"

namespace traffic {

class SimulationEngine;

class HeatmapGenerator {
public:
    void accumulate(const SimulationEngine& engine);
    void reset();
    /// Normalised 0..1 congestion value for an edge.
    double intensity(EdgeId edge) const;

private:
    std::unordered_map<EdgeId, double> occupancy_;
};

}  // namespace traffic