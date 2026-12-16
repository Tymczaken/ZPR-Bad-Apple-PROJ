#include <doctest/doctest.h>

#include "graphNetwork/Graph.hpp"
#include "historyData/SnapshotManager.hpp"
#include "historyData/TimeController.hpp"
#include "routeFinding/AStarRouter.hpp"
#include "simulationAndEntities/Car.hpp"
#include "simulationAndEntities/SimulationEngine.hpp"
#include "simulationAndEntities/Tram.hpp"

using namespace traffic;

TEST_CASE("a new graph is empty") {
    Graph graph;
    CHECK(graph.nodeCount() == 0u);
    CHECK(graph.edgeCount() == 0u);
}

TEST_CASE("adding nodes and edges stores them") {
    Graph graph;
    const NodeId a = graph.addNode({0.0, 0.0});
    const NodeId b = graph.addNode({100.0, 0.0});
    const EdgeId e = graph.addEdge(a, b, SurfaceType::Track);

    CHECK(a != b);
    CHECK(graph.nodeCount() == 2u);
    REQUIRE(graph.findEdge(e) != nullptr);
    CHECK((graph.findEdge(e)->surface() == SurfaceType::Track));
    CHECK(graph.findNode(42) == nullptr);
}

TEST_CASE("cars use roads and trams use tracks") {
    const Car car{1};
    const Tram tram{2};
    CHECK((car.allowedSurface() == SurfaceType::Road));
    CHECK((tram.allowedSurface() == SurfaceType::Track));
    CHECK(car.clone()->id() == 1u);
}

TEST_CASE("router finds no route in an empty graph") {
    Graph graph;
    AStarRouter router;
    CHECK_FALSE(router.findRoute(graph, 0, 1, SurfaceType::Road).has_value());
}

TEST_CASE("time controller starts paused at normal speed") {
    TimeController time;
    CHECK(time.isPaused());
    CHECK(time.speed() == doctest::Approx(1.0));
    time.play();
    CHECK_FALSE(time.isPaused());
}

TEST_CASE("simulation engine starts empty and counts ticks") {
    SimulationEngine engine;
    CHECK(engine.tick() == 0u);
    CHECK(engine.vehicleCount() == 0u);
    engine.step();
    CHECK(engine.tick() == 1u);
}

TEST_CASE("snapshot manager starts empty") {
    SnapshotManager snapshots;
    CHECK(snapshots.size() == 0u);
}