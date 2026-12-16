#include "graphics/MapRenderer.hpp"

#include <SFML/Graphics/RenderTarget.hpp>

#include "graphNetwork/Graph.hpp"

namespace traffic {

void MapRenderer::draw(sf::RenderTarget& /*target*/, const Graph& /*graph*/) const {
    // TODO: edges as thick lines (roads vs tracks), nodes, traffic light dots, tram stops
}

void draw(sf::RenderTarget& target, const Graph& graph, const HeatmapGenerator& heatmap) const;

}  // namespace traffic