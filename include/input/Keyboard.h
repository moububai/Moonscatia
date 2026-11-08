//  Copyright 2026 Moububai
#ifndef  KEYBOARD_H
#define  KEYBOARD_H

#include "IController.h"

#include <SDL2/SDL.h>

#include <array>
#include <cstdint>

static constexpr std::int32_t KeySize {INT32_MAX};

namespace Input {
class Keyboard : public IController {
 public:
    Keyboard();
    Keyboard(const Keyboard&) = delete;
    Keyboard& operator=(const Keyboard&) = delete;
    Keyboard(Keyboard&&) = delete;
    Keyboard& operator=(Keyboard&&) = delete;

    void handleEvent(SDL_Event &event) override ;
    bool keyPressed(SDL_Scancode key) const;
 private:
    std::array<bool, KeySize> m_keys;
};
}
#endif  //  KEYBOARD_H
