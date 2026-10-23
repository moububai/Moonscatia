//  Copyright 2026 Moububai
#ifndef  KEYBOARD_H
#define  KEYBOARD_H

#include <SDL2/SDL.h>

#include <array>
#include <cstdint>

using KeySize = std::int32_t;

namespace Input {
class Keyboard : public IController {
 public:
    Keyboard();
    Keyboard(const Keyboard&) = delete;
    Keyboard& operator=(const Keyboard&) = delete;
    Keyboard(Keyboard&&) = delete;
    Keyboard& operator=(Keyboard&&) = delete;

    void handleEvent(SDL_Event &event) override ;
    bool keyPressed(SDL_KeyCode key) const;

 private:
    std::array<bool, KeySize> m_keyboard;
};
}
#endif  //  KEYBOARD_H
