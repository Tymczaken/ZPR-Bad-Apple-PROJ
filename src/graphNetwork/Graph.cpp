#include "graphNetwork/Graph.hpp"

namespace traffic {

NodeId Graph::addNode(Vec2 position, NodeKind kind) {
    const auto id = static_cast<NodeId>(nodes_.size());  // TODO: stable ids once removal exists
    nodes_.emplace_back(id, position, kind);
    return id;
}

EdgeId Graph::addEdge(NodeId from, NodeId to, SurfaceType surface) {
    const auto id = static_cast<EdgeId>(edges_.size());
    edges_.emplace_back(id, from, to, surface, 0.0);  // TODO: length from node positions
    return id;
}

const Node* Graph::findNode(NodeId id) const {
    return id < nodes_.size() ? &nodes_[id] : nullptr;
}

const Edge* Graph::findEdge(EdgeId id) const {
    return id < edges_.size() ? &edges_[id] : nullptr;
}

Edge* Graph::findEdge(EdgeId id) {
    return id < edges_.size() ? &edges_[id] : nullptr;
}

std::vector<EdgeId> Graph::outgoingEdges(NodeId /*id*/) const {
    return {};  // TODO: adjacency lists
}

}  // namespace traffic