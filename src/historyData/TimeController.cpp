#include "historyData/TimeController.hpp"

namespace traffic {

void TimeController::setSpeed(double multiplier) {
    speed_ = multiplier;  // TODO: clamp to a sensible range
}

int TimeController::ticksToRun(double /*realSecondsElapsed*/) {
    return 0;  // TODO: accumulate real time * speed, emit whole ticks
}

}  // namespace traffic