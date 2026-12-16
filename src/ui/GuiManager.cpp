#include "ui/GuiManager.hpp"

#include <imgui-SFML.h>

namespace traffic {

bool GuiManager::init(sf::RenderWindow& window) { return ImGui::SFML::Init(window); }

void GuiManager::processEvent(const sf::Window& window, const sf::Event& event) {
    ImGui::SFML::ProcessEvent(window, event);
}

void GuiManager::beginFrame(sf::RenderWindow& window, sf::Time dt) {
    ImGui::SFML::Update(window, dt);
}

void GuiManager::render(sf::RenderWindow& window) { ImGui::SFML::Render(window); }

void GuiManager::shutdown() { ImGui::SFML::Shutdown(); }

}  // namespace traffic