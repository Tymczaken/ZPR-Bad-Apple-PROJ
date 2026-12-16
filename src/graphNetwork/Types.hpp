#pragma once

#include <cstdint>
#include <vector>

namespace traffic {

using NodeId = std::uint32_t;
using EdgeId = std::uint32_t;
using VehicleId = std::uint32_t;

/// Sequence of edges a vehicle follows from origin to destination.
using Route = std::vector<EdgeId>;

/// 2D point in metres.
struct Vec2 {
    double x = 0.0;
    double y = 0.0;
};

/// Simulated seconds per tick (Nagel-Schreckenberg uses 1 s steps).
inline constexpr double kTickSeconds = 1.0;

}  // namespace traffic