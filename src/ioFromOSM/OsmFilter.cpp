#include "ioFromOSM/OsmFilter.hpp"

namespace traffic {

bool OsmFilter::isRoad(const OsmTags& /*tags*/) const {
    return false;  // TODO: highway=* drivable classes
}

bool OsmFilter::isTramTrack(const OsmTags& /*tags*/) const {
    return false;  // TODO: railway=tram
}

}  // namespace traffic