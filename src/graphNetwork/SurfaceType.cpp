#include "graphNetwork/SurfaceType.hpp"

namespace traffic {

std::string_view toString(SurfaceType type) {
    switch (type) {
        case SurfaceType::Road: return "road";
        case SurfaceType::Track: return "track";
    }
    return "unknown";
}

}  // namespace traffic