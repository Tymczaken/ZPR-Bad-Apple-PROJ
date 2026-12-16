#pragma once

#include <optional>

#include "graphNetwork/Graph.hpp"

namespace traffic {

class TopologyEditor {
public:
    explicit TopologyEditor(Graph& graph);

    NodeId addNode(Vec2 position);
    std::optional<EdgeId> connect(NodeId from, NodeId to, SurfaceType surface);
    void removeEdge(EdgeId edge);

    const Graph& graph() const { return graph_; }

private:
    Graph& graph_;
};

}  // namespace traffic