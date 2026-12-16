#include "simulationAndEntities/Vehicle.hpp"

#include <utility>

namespace traffic {

Vehicle::Vehicle(VehicleId id) : id_(id) {}

void Vehicle::setRoute(Route route) {
    route_ = std::move(route);
    routeIndex_ = 0;
}

}  // namespace traffic