#include "ui/StatsWindow.hpp"

#include <imgui.h>

#include "dataCollection/StatsCollector.hpp"

namespace traffic {

void StatsWindow::draw(const SimulationStats& stats) {
    ImGui::Begin("Statistics");
    ImGui::Text("Tick: %llu", static_cast<unsigned long long>(stats.tick));
    ImGui::Text("Vehicles: %d", static_cast<int>(stats.vehicleCount));
    ImGui::TextUnformatted("TODO: plots, heatmap toggle");
    ImGui::End();
}

}  // namespace traffic