#include "simulationAndEntities/IncidentManager.hpp"

namespace traffic {

void IncidentManager::closeEdge(Graph& /*graph*/, EdgeId /*edge*/) {
    // TODO: mark edge closed, record it, trigger re-routing of affected vehicles
}

void IncidentManager::reopenEdge(Graph& /*graph*/, EdgeId /*edge*/) {
    // TODO
}

}  // namespace traffic