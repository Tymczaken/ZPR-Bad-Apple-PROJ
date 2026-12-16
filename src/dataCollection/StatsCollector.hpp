#pragma once

#include <cstddef>
#include <cstdint>

namespace traffic {

class SimulationEngine;

struct SimulationStats {
    std::uint64_t tick = 0;
    std::size_t vehicleCount = 0;
    double averageSpeed = 0.0;
};

class StatsCollector {
public:
    void sample(const SimulationEngine& engine);
    const SimulationStats& latest() const { return latest_; }

private:
    SimulationStats latest_;
};

}  // namespace traffic