#include "graphNetwork/TrafficLight.hpp"

namespace traffic {

TrafficLight::TrafficLight(NodeId node) : node_(node) {}

LightState TrafficLight::stateFor(EdgeId /*incomingEdge*/) const {
    return LightState::Green;  // TODO: per-approach signal phases
}

void TrafficLight::update(double /*dtSeconds*/) {
    // TODO: advance phase timer and switch states
}

}  // namespace traffic