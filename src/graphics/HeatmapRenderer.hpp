#pragma once

namespace sf {
class RenderTarget;
}
namespace traffic {
class HeatmapRenderer {
public:
    void draw(sf::RenderTarget& target, const Graph& graph) const;
	void draw(sf::RenderTarget& target, const Graph& graph, const HeatmapGenerator& heatmap) const;
};

}  // namespace traffic
