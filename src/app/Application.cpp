#include "app/Application.hpp"

#include <optional>
#include <stdexcept>

#include <SFML/System/Clock.hpp>
#include <SFML/Window/Event.hpp>

namespace traffic {

Application::Application() : window_(sf::VideoMode({1280u, 720u}), "Traffic Simulator") {
    window_.setFramerateLimit(60);
    if (!gui_.init(window_)) {
        throw std::runtime_error("Failed to initialise ImGui-SFML");
    }
}

int Application::run() {
    sf::Clock frameClock;
    while (window_.isOpen()) {
        handleEvents();
        update(frameClock.restart());
        render();
    }
    gui_.shutdown();
    return 0;
}

void Application::handleEvents() {
    while (const std::optional event = window_.pollEvent()) {
        gui_.processEvent(window_, *event);
        if (event->is<sf::Event::Closed>()) {
            window_.close();
        }
    }
}

void Application::update(sf::Time dt) {
    gui_.beginFrame(window_, dt);

    // TODO: for each of time_.ticksToRun(dt.asSeconds()):
    //       engine_.step(); snapshots_.capture(engine_); stats_.sample(engine_); heatmap_.accumulate(engine_);

    timePanel_.draw(time_);
    editorToolbar_.draw(editor_);
    incidentPanel_.draw(engine_.incidents());
    statsWindow_.draw(stats_.latest());
}

void Application::render() {
    window_.clear(sf::Color(30, 30, 36));
    mapRenderer_.draw(window_, engine_.graph());
    heatmapRenderer_.draw(window_, engine_.graph(), heatmap_);
    vehicleRenderer_.draw(window_, engine_);
    gui_.render(window_);
    window_.display();
}

}  // namespace traffic
