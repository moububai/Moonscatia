//  Copyright 2026 Moububai

#include "Keyboard.h"

Keyboard::Keyboard() :
        m_keyboard{}
{}

void Keyboard::handleEvent(sdl_event &event) {
    if (event.type == sdl_keydown) {
        m_keyboard.at(event.key.keysym.scancode) = true;
    }

    if (event.type == sdl_keyup) {
        m_keyboard.at(event.key.keysym.scancode) = false;
    }
}

bool Keyboard::keyPressed(SDL_KeyCode key) const {
    return m_keyboard.at(key);
}
