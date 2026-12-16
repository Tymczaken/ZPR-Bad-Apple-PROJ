#pragma once

namespace sf {
class RenderTarget;
}

namespace traffic {

class Graph;

class SimulationEngine;

class VehicleRenderer {
public:
    void draw(sf::RenderTarget& target, const Graph& graph) const;
	void draw(sf::RenderTarget& target, const SimulationEngine& engine) const;

};

}  // namespace traffic
