#include "graphics/MapRenderer.hpp"
#include "graphics/VehicleRenderer.hpp"

#include <SFML/Graphics/RenderTarget.hpp>

#include "graphNetwork/Graph.hpp"

#include "simulationAndEntities/SimulationEngine.hpp"

namespace traffic {

void VehicleRenderer::draw(sf::RenderTarget& /*target*/, const Graph& /*graph*/) const {
    // TODO: edges as thick lines (roads vs tracks), nodes, traffic light dots, tram stops
}

void VehicleRenderer::draw(sf::RenderTarget& target, const SimulationEngine& engine) const{
}

}  // namespace traffic
