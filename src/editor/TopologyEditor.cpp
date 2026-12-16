#include "editor/TopologyEditor.hpp"

namespace traffic {

TopologyEditor::TopologyEditor(Graph& graph) : graph_(graph) {}

NodeId TopologyEditor::addNode(Vec2 position) {
    return graph_.addNode(position);  // TODO: wrap edits in undoable commands
}

std::optional<EdgeId> TopologyEditor::connect(NodeId from, NodeId to, SurfaceType surface) {
    // TODO: validate (nodes exist, no duplicate edge, from != to)
    return graph_.addEdge(from, to, surface);
}

void TopologyEditor::removeEdge(EdgeId /*edge*/) {
    // TODO
}

}  // namespace traffic