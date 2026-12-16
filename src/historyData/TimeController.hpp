#pragma once

namespace traffic {

class TimeController {
public:
    void play() { paused_ = false; }
    void pause() { paused_ = true; }
    bool isPaused() const { return paused_; }

    void setSpeed(double multiplier);
    double speed() const { return speed_; }

    /// How many fixed simulation ticks to run for this much real time.
    int ticksToRun(double realSecondsElapsed);

private:
    bool paused_ = true;
    double speed_ = 1.0;
};

}  // namespace traffic