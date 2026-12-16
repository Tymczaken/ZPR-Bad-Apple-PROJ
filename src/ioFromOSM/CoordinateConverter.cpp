#include "ioFromOSM/CoordinateConverter.hpp"

namespace traffic {

CoordinateConverter::CoordinateConverter(double originLatitude, double originLongitude)
    : originLat_(originLatitude), originLon_(originLongitude) {}

Vec2 CoordinateConverter::toLocal(double /*latitude*/, double /*longitude*/) const {
    return {};  // TODO: equirectangular projection around the origin
}

}  // namespace traffic