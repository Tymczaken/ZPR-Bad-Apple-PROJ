#include "ui/EditorToolbar.hpp"

#include <imgui.h>

#include "editor/TopologyEditor.hpp"

namespace traffic {

void EditorToolbar::draw(TopologyEditor& editor) {
    ImGui::Begin("Editor");
    ImGui::Text("Nodes: %d  Edges: %d", static_cast<int>(editor.graph().nodeCount()),
                static_cast<int>(editor.graph().edgeCount()));
    ImGui::TextUnformatted("TODO: add node / connect / delete tools");
    ImGui::End();
}

}  // namespace traffic