#include "graphNetwork/Edge.hpp"

namespace traffic {

Edge::Edge(EdgeId id, NodeId from, NodeId to, SurfaceType surface, double lengthMetres)
    : id_(id), from_(from), to_(to), surface_(surface), length_(lengthMetres) {}

}  // namespace traffic