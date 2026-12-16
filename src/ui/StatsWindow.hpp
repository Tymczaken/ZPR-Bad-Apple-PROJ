#pragma once

namespace traffic {

struct SimulationStats;

class StatsWindow {
public:
    void draw(SimulationStats& );
};

}  // namespace traffic