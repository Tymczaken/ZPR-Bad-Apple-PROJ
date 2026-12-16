#pragma once

#include "graphNetwork/SurfaceType.hpp"
#include "graphNetwork/Types.hpp"

namespace traffic {

class Edge {
public:
    Edge(EdgeId id, NodeId from, NodeId to, SurfaceType surface, double lengthMetres);

    EdgeId id() const { return id_; }
    NodeId from() const { return from_; }
    NodeId to() const { return to_; }
    SurfaceType surface() const { return surface_; }
    double length() const { return length_; }

    bool isOpen() const { return open_; }
    void setOpen(bool open) { open_ = open; }

    // TODO: Nagel-Schreckenberg cell storage (one cell array per lane)

private:
    EdgeId id_;
    NodeId from_;
    NodeId to_;
    SurfaceType surface_;
    double length_;
    bool open_ = true;
};

}  // namespace traffic