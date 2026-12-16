#include "ioFromOSM/OsmImporter.hpp"

#include <pugixml.hpp>

namespace traffic {

std::optional<Graph> OsmImporter::importFile(const std::string& path) const {
    pugi::xml_document document;
    if (!document.load_file(path.c_str())) {
        return std::nullopt;
    }
    // TODO: read nodes, filter ways with filter_, split ways at shared nodes, build Graph
    return Graph{};
}

}  // namespace traffic