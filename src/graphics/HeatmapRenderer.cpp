#include "graphics/MapRenderer.hpp"
#include "dataCollection/HeatmapGenerator.hpp"
#include "graphics/HeatmapRenderer.hpp"

#include <SFML/Graphics/RenderTarget.hpp>

#include "graphNetwork/Graph.hpp"
namespace traffic {

void HeatmapRenderer::draw(sf::RenderTarget& /*target*/, const Graph& /*graph*/) const {
    // TODO: edges as thick lines (roads vs tracks), nodes, traffic light dots, tram stops
}

void HeatmapRenderer::draw(sf::RenderTarget& target, const Graph& graph, const HeatmapGenerator& heatmap) const{
}

}  // namespace traffic
