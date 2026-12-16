#include "simulationAndEntities/Tram.hpp"

namespace traffic {

std::unique_ptr<Vehicle> Tram::clone() const { return std::make_unique<Tram>(*this); }

int Tram::maxSpeedCells() const { return 3; }  // TODO: tune

}  // namespace traffic