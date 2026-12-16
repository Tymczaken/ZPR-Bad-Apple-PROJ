#include "simulationAndEntities/NagelSchreckenbergModel.hpp"

namespace traffic {

NagelSchreckenbergModel::NagelSchreckenbergModel(NaSchParameters params) : params_(params) {}

void NagelSchreckenbergModel::step(Graph& /*graph*/,
                                   std::vector<std::unique_ptr<Vehicle>>& /*vehicles*/,
                                   std::mt19937& /*rng*/) const {
    // TODO: 1) accelerate  2) brake to gap / red light  3) random slowdown  4) move
}

}  // namespace traffic