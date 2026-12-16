#pragma once

#include "graphNetwork/Types.hpp"

namespace traffic {

class CoordinateConverter {
public:
    CoordinateConverter(double originLatitude, double originLongitude);

    /// Latitude/longitude to local metres relative to the origin.
    Vec2 toLocal(double latitude, double longitude) const;

    double originLatitude() const { return originLat_; }
    double originLongitude() const { return originLon_; }

private:
    double originLat_;
    double originLon_;
};

}  // namespace traffic