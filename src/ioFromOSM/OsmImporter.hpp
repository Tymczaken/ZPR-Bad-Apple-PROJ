#pragma once

#include <optional>
#include <string>

#include "graphNetwork/Graph.hpp"
#include "ioFromOSM/OsmFilter.hpp"

namespace traffic {

class OsmImporter {
public:
    std::optional<Graph> importFile(const std::string& path) const;

private:
    OsmFilter filter_;
};

}  // namespace traffic