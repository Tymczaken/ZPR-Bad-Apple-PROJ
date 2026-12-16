#pragma once

namespace traffic {

class TimeController;

class TimeControlPanel {
public:
    void draw(TimeController& time);
};

}  // namespace traffic