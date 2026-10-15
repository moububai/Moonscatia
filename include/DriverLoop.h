//  Copyright 2026 Moububai
#ifndef  DRIVER_LOOP_H
#define  DRIVER_LOOP_H

#include "IGameLoop.h"

class DriverLoop : public IGameLoop {
 public:
    DriverLoop();
    void loop(SDL_Event exitCondition) override;
    void handleTime() override;
    void processInput() override;
    void update() override;
    void render(const double frameDistance) override;
 private:

};

#endif  //  DRIVER_LOOP_H
