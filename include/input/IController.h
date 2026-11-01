//  Copyright 2026 Moububai
#ifndef  I_CONTROLLER_H
#define  I_CONTROLLER_H

#include <SDL2/SDL.h>

class IController {
 public:
    default ~IController() = default;
    virtual void handleEvent(SDL_Event &event);
 protected:
    IController() = default;
};
#endif  //  I_CONTROLLER_H
