#include "graphNetwork/Node.hpp"

namespace traffic {

Node::Node(NodeId id, Vec2 position, NodeKind kind) : id_(id), position_(position), kind_(kind) {}

}  // namespace traffic