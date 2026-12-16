#pragma once

#include "simulationAndEntities/Vehicle.hpp"

namespace traffic {

class Car final : public Vehicle {
public:
    using Vehicle::Vehicle;

    std::unique_ptr<Vehicle> clone() const override;
    SurfaceType allowedSurface() const override { return SurfaceType::Road; }
    int maxSpeedCells() const override;
};

}  // namespace traffic