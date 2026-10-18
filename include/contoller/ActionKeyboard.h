//  Copyright 2026 Moububai
#ifndef  ACTION_KEYBOARD_H
#define  ACTION_KEYBOARD_H

#include "ActionController.h"

#include <SDL2/SDL.h>

#include <array>
#include <cstdint>

using KeySize = std::int32_t;

class ActionKeyboard : public ActionController {
 public:
    ActionKeyboard();
    ActionKeyboard(const ActionKeyboard&) = delete;
    ActionKeyboard& operator=(const ActionKeyboard&) = delete;
    ActionKeyboard(ActionKeyboard&&) = delete;
    ActionKeyboard& operator=(ActionKeyboard&&) = delete;

    void handleEvent(SDL_Event &event) override ;
    void assignAction(ActionState action, SDL_KeyCode key);
    bool actionPressed(ActionState action) override;

 private:
    std::unordered_map<ActionState, SDL_KeyCode> m_actionKeys;
    std::array<bool, KeySize> m_keyboard;
};
#endif  //  ACTION_KEYBOARD_H
