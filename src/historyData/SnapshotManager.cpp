#include "historyData/SnapshotManager.hpp"

#include "simulationAndEntities/SimulationEngine.hpp"

namespace traffic {

SnapshotManager::SnapshotManager(std::size_t capacity) : capacity_(capacity) {}

void SnapshotManager::capture(const SimulationEngine& /*engine*/) {
    // TODO: push snapshot, drop oldest beyond capacity_
}

bool SnapshotManager::restore(SimulationEngine& /*engine*/, std::uint64_t /*tick*/) {
    return false;  // TODO
}

}  // namespace traffic