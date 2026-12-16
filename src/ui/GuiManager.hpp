#pragma once

#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Time.hpp>
#include <SFML/Window/Event.hpp>

namespace traffic {

/// Thin wrapper around the ImGui-SFML lifecycle.
class GuiManager {
public:
    bool init(sf::RenderWindow& window);
    void processEvent(const sf::Window& window, const sf::Event& event);
    void beginFrame(sf::RenderWindow& window, sf::Time dt);
    void render(sf::RenderWindow& window);
    void shutdown();
};

}  // namespace traffic