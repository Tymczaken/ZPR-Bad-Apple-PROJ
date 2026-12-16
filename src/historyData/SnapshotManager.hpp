#pragma once

#include <cstddef>
#include <cstdint>
#include <deque>

namespace traffic {

class SimulationEngine;

struct Snapshot {
    std::uint64_t tick = 0;
    // TODO: vehicles (via clone), light phases, closed edges, RNG state
};

class SnapshotManager {
public:
    explicit SnapshotManager(std::size_t capacity = 600);

    void capture(const SimulationEngine& engine);
    bool restore(SimulationEngine& engine, std::uint64_t tick);

    std::size_t size() const { return snapshots_.size(); }
    std::size_t capacity() const { return capacity_; }

private:
    std::size_t capacity_;
    std::deque<Snapshot> snapshots_;
};

}  // namespace traffic