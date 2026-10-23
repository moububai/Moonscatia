//  Copyright 2026 Moububai

#include "InputHandler.h"

InputHander::InputHandler(std::shared_ptr<Keyboard> keyboard) :
        m_keyboard{keyboard}
{}

void InputHandler::setInput(Keyboard *keyboard) {
    m_keyboard = keyboard;
}

void InputHandler::setCommand(SDL_KeyCode key, ICommand *command) {
    m_inputCommands[key].push_back(command);
}

void InputHandler::processInput() {
    for (auto &inputCommand : m_inputCommands) {
        if (!m_keyboard.keyPressed(inputCommand.first) {
            continue;
        }

        for (auto &command : inputCommand.second) {
                command.execute();
        }
    }
}
