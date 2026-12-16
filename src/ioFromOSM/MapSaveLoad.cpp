#include "ioFromOSM/MapSaveLoad.hpp"

#include <fstream>

#include <nlohmann/json.hpp>
// right now writes and reads only a version field, enough to prove nlohmann/json works

namespace traffic {

namespace {
constexpr int kFormatVersion = 1;
}

bool MapSaveLoad::save(const Graph& /*graph*/, const std::string& path) {
    nlohmann::json document;
    document["formatVersion"] = kFormatVersion;
    // TODO: serialise nodes, edges, traffic lights, tram stops
    std::ofstream out(path);
    out << document.dump(2);
    return static_cast<bool>(out);
}

std::optional<Graph> MapSaveLoad::load(const std::string& path) {
    std::ifstream in(path);
    if (!in) {
        return std::nullopt;
    }
    const auto document = nlohmann::json::parse(in, nullptr, /*allow_exceptions=*/false);
    if (document.is_discarded()) {
        return std::nullopt;
    }
    // TODO: check formatVersion, rebuild the Graph
    return Graph{};
}

}  // namespace traffic