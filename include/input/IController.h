//  Copyright 2026 Moububai
#ifndef  I_CONTROLLER_H
#define  I_CONTROLLER_H

#include <SDL2/SDL.h>

class IController {
 public:
    virtual ~IController() = default;
    virtual void handleEvent(SDL_Event &event) = 0;
 protected:
    IController() = default;
};
#endif  //  I_CONTROLLER_H
