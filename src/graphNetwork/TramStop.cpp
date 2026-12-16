#include "graphNetwork/TramStop.hpp"

#include <utility>

namespace traffic {

TramStop::TramStop(std::string name, EdgeId edge, double offsetMetres)
    : name_(std::move(name)), edge_(edge), offset_(offsetMetres) {}

}  // namespace traffic