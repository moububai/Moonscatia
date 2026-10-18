//  Copyright 2026 Moububai

#include "ActionKeyboard.h"

ActionKeyboard::ActionKeyboard() :
        m_actionKeys{},
        m_keyboard{}
{}

void ActionKeyboard::handleEvent(SDL_Event &event) {
    if (event.type == SDL_KEYDOWN) {
        m_keyboard.at(event.key.keysym.scancode) = true;
    }

    if (event.type == SDL_KEYUP) {
        m_keyboard.at(event.key.keysym.scancode) = false;
    }
}

bool ActionKeyboard::actionPressed(ActionState action) {
    if (!m_actionKeys.contains(action)) {
        throw std::runtime_error("Action Keyboard called for unassigned action");
    }
    return m_actionKeys.at(action);
}

void ActionKeyboard::assignAction(ActionState action, SDL_KeyCode key) {
    m_actionKeys.insert({action, key});
}
