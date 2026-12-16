#pragma once

#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Time.hpp>

#include "dataCollection/HeatmapGenerator.hpp"
#include "dataCollection/StatsCollector.hpp"
#include "editor/TopologyEditor.hpp"
#include "graphics/HeatmapRenderer.hpp"
#include "graphics/MapRenderer.hpp"
#include "graphics/VehicleRenderer.hpp"
#include "historyData/SnapshotManager.hpp"
#include "historyData/TimeController.hpp"
#include "simulationAndEntities/SimulationEngine.hpp"
#include "ui/EditorToolbar.hpp"
#include "ui/GuiManager.hpp"
#include "ui/IncidentPanel.hpp"
#include "ui/StatsWindow.hpp"
#include "ui/TimeControlPanel.hpp"

namespace traffic {

class Application {
public:
    Application();
    int run();

private:
    void handleEvents();
    void update(sf::Time dt);
    void render();

    sf::RenderWindow window_;
    GuiManager gui_;

    SimulationEngine engine_;
    TimeController time_;
    SnapshotManager snapshots_;
    StatsCollector stats_;
    HeatmapGenerator heatmap_;
    TopologyEditor editor_{engine_.graph()};  // must be declared after engine_

    MapRenderer mapRenderer_;
    VehicleRenderer vehicleRenderer_;
    HeatmapRenderer heatmapRenderer_;

    TimeControlPanel timePanel_;
    EditorToolbar editorToolbar_;
    IncidentPanel incidentPanel_;
    StatsWindow statsWindow_;
};

}  // namespace traffic