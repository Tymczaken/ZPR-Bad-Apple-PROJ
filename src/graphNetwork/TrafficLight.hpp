#pragma once

#include "graphNetwork/Types.hpp"

namespace traffic {

enum class LightState { Red, Yellow, Green };

class TrafficLight {
public:
    explicit TrafficLight(NodeId node);

    NodeId node() const { return node_; }
    LightState stateFor(EdgeId incomingEdge) const;
    void update(double dtSeconds);

private:
    NodeId node_;
};

}  // namespace traffic