//  Copyright 2026 Moububai
#ifndef  KEYBOARD_H
#define  KEYBOARD_H

#include <SDL2/SDL.h>

#include <array>
#include <cstdint>

using KeySize = std::int32_t;

class Keyboard : public IController{
 public:
    Keyboard();
    Keyboard(const Keyboard&) = delete;
    Keyboard& operator=(const Keyboard&) = delete;
    Keyboard(Keyboard&&) = delete;
    Keyboard& operator=(Keyboard&&) = delete;

    void handleEvent(SDL_Event &event) override ;
    void assignAction(ActionState action, SDL_KeyCode key);
    bool actionPressed(ActionState action) override;

 private:
    std::unordered_map<ActionState, SDL_KeyCode> m_actionKeys;
    std::array<bool, KeySize> m_keyboard;
};
#endif  //  KEYBOARD_H
