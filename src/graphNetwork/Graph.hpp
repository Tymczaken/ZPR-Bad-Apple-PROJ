#pragma once

#include <cstddef>
#include <optional>
#include <vector>

#include "graphNetwork/Edge.hpp"
#include "graphNetwork/Node.hpp"
#include "graphNetwork/SurfaceType.hpp"
#include "graphNetwork/Types.hpp"

namespace traffic {

class Graph {
public:
    NodeId addNode(Vec2 position, NodeKind kind = NodeKind::Intersection);
    EdgeId addEdge(NodeId from, NodeId to, SurfaceType surface);

    // Returned pointers are invalidated by the next addNode/addEdge.
    const Node* findNode(NodeId id) const;
    const Edge* findEdge(EdgeId id) const;
    Edge* findEdge(EdgeId id);

    std::vector<EdgeId> outgoingEdges(NodeId id) const;

    const std::vector<Node>& nodes() const { return nodes_; }
    const std::vector<Edge>& edges() const { return edges_; }

    std::size_t nodeCount() const { return nodes_.size(); }
    std::size_t edgeCount() const { return edges_.size(); }

private:
    std::vector<Node> nodes_;
    std::vector<Edge> edges_;
};

}  // namespace traffic
