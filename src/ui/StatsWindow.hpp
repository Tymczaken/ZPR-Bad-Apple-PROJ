#pragma once

namespace traffic {

struct SimulationStats;

class StatsWindow {
public:
    void draw(const SimulationStats& stats);
};

}  // namespace traffic
