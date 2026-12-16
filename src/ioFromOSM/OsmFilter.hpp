#pragma once

#include <map>
#include <string>

namespace traffic {

using OsmTags = std::map<std::string, std::string>;

class OsmFilter {
public:
    bool isRoad(const OsmTags& tags) const;
    bool isTramTrack(const OsmTags& tags) const;
};

}  // namespace traffic