#pragma once

#include <string>

#include "graphNetwork/Types.hpp"

namespace traffic {

class TramStop {
public:
    TramStop(std::string name, EdgeId edge, double offsetMetres);

    const std::string& name() const { return name_; }
    EdgeId edge() const { return edge_; }
    double offset() const { return offset_; }

private:
    std::string name_;
    EdgeId edge_;
    double offset_;
};

}  // namespace traffic