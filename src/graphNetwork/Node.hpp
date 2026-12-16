#pragma once

#include "graphNetwork/Types.hpp"

namespace traffic {

enum class NodeKind { Intersection, BoundarySpawn, TramDepot };

class Node {
public:
    Node(NodeId id, Vec2 position, NodeKind kind);

    NodeId id() const { return id_; }
    Vec2 position() const { return position_; }
    NodeKind kind() const { return kind_; }

private:
    NodeId id_;
    Vec2 position_;
    NodeKind kind_;
};

}  // namespace traffic