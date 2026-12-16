#include "ui/TimeControlPanel.hpp"

#include <imgui.h>

#include "historyData/TimeController.hpp"

namespace traffic {

void TimeControlPanel::draw(TimeController& time) {
    ImGui::Begin("Time control");
    ImGui::Text("State: %s", time.isPaused() ? "paused" : "running");
    ImGui::Text("Speed: x%.1f", time.speed());
    ImGui::TextUnformatted("TODO: play/pause, speed slider, rewind");
    ImGui::End();
}

}  // namespace traffic