#pragma once

#include <string_view>

namespace traffic {

enum class SurfaceType { Road, Track };

std::string_view toString(SurfaceType type);

}  // namespace traffic