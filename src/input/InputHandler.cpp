//  Copyright 2026 Moububai

#include "InputHandler.h"

void InputHandler::setCommand(const SDL_Scancode key, std::unique_ptr<ICommand> command) {
    m_inputCommands[key].insert(std::move(command));
}

void InputHandler::removeCommand(const SDL_Scancode key, ICommand *removedCommand) {
    if (!m_inputCommands.contains(key)) {
        return;
    }
    for (auto iter = m_inputCommands.at(key).begin();
            iter != m_inputCommands.at(key).end();
            ++iter) {
        if ((*iter).get() == removedCommand) {
            m_inputCommands.at(key).erase(iter);
            break;
        }
    }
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

const std::vector<ICommand*> InputHandler::getCommands(const SDL_Scancode key) {
    std::vector<ICommand*> commands;
    if (!m_inputCommands.contains(key)) {
        return commands;
    }

    for (auto &command : m_inputCommands.at(key)) {
        commands.push_back(command.get());
    }

    return commands;
}
