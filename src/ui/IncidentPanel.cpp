#include "ui/IncidentPanel.hpp"

#include <imgui.h>

#include "simulationAndEntities/IncidentManager.hpp"

namespace traffic {

void IncidentPanel::draw(IncidentManager& incidents) {
    ImGui::Begin("Incidents");
    ImGui::Text("Closed connections: %d", static_cast<int>(incidents.closedEdges().size()));
    ImGui::TextUnformatted("TODO: close / reopen selected edge");
    ImGui::End();
}

}  // namespace traffic