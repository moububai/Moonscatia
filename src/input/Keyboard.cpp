//  Copyright 2026 Moububai

#include "Keyboard.h"

namespace Input {
Keyboard::Keyboard() :
        m_keys{}
{}

void Keyboard::handleEvent(SDL_Event &event) {
    if (event.type == sdl_keydown) {
        m_keys.at(event.key.keysym.scancode) = true;
    }

    if (event.type == sdl_keyup) {
        m_keys.at(event.key.keysym.scancode) = false;
    }
}

bool Keyboard::keyPressed(SDL_KeyCode key) const {
    return m_keys.at(key);
}
}
