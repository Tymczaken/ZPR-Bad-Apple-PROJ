#pragma once

#include <memory>
#include <random>
#include <vector>

#include "graphNetwork/Graph.hpp"
#include "simulationAndEntities/Vehicle.hpp"

namespace traffic {

struct NaSchParameters {
    double slowdownProbability = 0.3;
};

class NagelSchreckenbergModel {
public:
    explicit NagelSchreckenbergModel(NaSchParameters params = {});

    void step(Graph& graph, std::vector<std::unique_ptr<Vehicle>>& vehicles,
              std::mt19937& rng) const;

    const NaSchParameters& parameters() const { return params_; }

private:
    NaSchParameters params_;
};

}  // namespace traffic