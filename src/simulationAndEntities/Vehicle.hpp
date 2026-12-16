#pragma once

#include <cstddef>
#include <memory>

#include "graphNetwork/SurfaceType.hpp"
#include "graphNetwork/Types.hpp"

namespace traffic {

class Vehicle {
public:
    explicit Vehicle(VehicleId id);
    virtual ~Vehicle() = default;

    /// Deep copy, used by SnapshotManager.
    virtual std::unique_ptr<Vehicle> clone() const = 0;
    virtual SurfaceType allowedSurface() const = 0;
    /// Nagel-Schreckenberg v_max in cells per tick.
    virtual int maxSpeedCells() const = 0;

    VehicleId id() const { return id_; }
    const Route& route() const { return route_; }
    void setRoute(Route route);
    std::size_t routeIndex() const { return routeIndex_; }
    std::size_t cell() const { return cell_; }
    int speed() const { return speed_; }

protected:
    Vehicle(const Vehicle&) = default;
    Vehicle& operator=(const Vehicle&) = default;

private:
    VehicleId id_;
    Route route_;
    std::size_t routeIndex_ = 0;
    std::size_t cell_ = 0;
    int speed_ = 0;
};

}  // namespace traffic