//  Copyright 2026 Moububai
#ifndef  ACTION_CONTROLLER_H
#define  ACTION_CONTROLLER_H

#include "IController.h"

#include <stack>

enum class ActionState {
    UP,
    DOWN,
    LEFT,
    RIGHT,
    ACTION,
    INTERACT,
};

//  Subject Observer Pattern
class ActionController : public IController {
 public:
    void handleEvent(SDL_Event &event) override = 0;
    bool actionPressed(ActionState action) = 0;
 protected:
    ActionController() = default;
};

#endif  //  ACTION_CONTROLLER_H
