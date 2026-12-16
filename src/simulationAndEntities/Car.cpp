#include "simulationAndEntities/Car.hpp"

namespace traffic {

std::unique_ptr<Vehicle> Car::clone() const { return std::make_unique<Car>(*this); }

int Car::maxSpeedCells() const { return 5; }  // TODO: tune

}  // namespace traffic