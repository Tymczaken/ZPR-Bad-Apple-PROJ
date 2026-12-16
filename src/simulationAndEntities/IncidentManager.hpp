#pragma once

#include <vector>

#include "graphNetwork/Graph.hpp"

namespace traffic {

class IncidentManager {
public:
    void closeEdge(Graph& graph, EdgeId edge);
    void reopenEdge(Graph& graph, EdgeId edge);
    const std::vector<EdgeId>& closedEdges() const { return closed_; }

private:
    std::vector<EdgeId> closed_;
};

}  // namespace traffic