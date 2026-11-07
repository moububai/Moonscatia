//  Copyright 2026 Moububai

#include "InputHandler.h"

void InputHandler::setCommand(const SDL_KeyCode key, ICommand * const command) {
    m_inputCommands[key].insert(command);
}

void InputHandler::removeCommand(const SDL_KeyCode key, ICommand * const command) {
    if (!m_inputCommands.contains(key) || !m_inputCommands[key].contains(command)) {
        return;
    }

    m_inputCommands[key].erase(command);
}

void InputHandler::processInput(const Input::Keyboard &keyboard) {
    for (auto &inputCommand : m_inputCommands) {
        if (!keyboard.keyPressed(inputCommand.first)) {
            continue;
        }

        for (auto &command : inputCommand.second) {
                command->execute();
        }
    }
}


