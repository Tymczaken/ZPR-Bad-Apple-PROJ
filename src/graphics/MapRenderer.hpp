#pragma once

namespace sf {
class RenderTarget;
}

namespace traffic {

class Graph;

class MapRenderer {
public:
    void draw(sf::RenderTarget& target, const Graph& graph) const;
};

}  // namespace traffic