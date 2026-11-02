//  Copyright 2026 Moububai
#ifndef  INPUT_HANDLER_H
#define  INPUT_HANDLER_H

#include "Keyboard.h"
#include "ICommand.h"

#include <unordered_map>
#include <set>
#include <vector>
#include <memory>

/**
 *
 * Invoker using Command strategy to execute commands for entities
 * or any object implementing a "Command" interface
 *
 * Using for keyboard input only so far, 
 */

class InputHandler {
 public:
    InputHandler() = default;
    InputHandler(const InputHandler&) = delete;
    InputHandler &operator=(const InputHandler&) = delete;
    InputHandler(InputHandler&&) = delete;
    InputHanlder &operator=(InputHandler&&) = delete;

    void setCommand(const SDL_KeyCode key, const ICommand *command);
    void removeCommand(const SDL_KeyCode key, const ICommand *command);
    void processInput(const Keyboard &keyboard);
 private:
    std::unordered_map<SDL_KeyCode, std::set<ICommand*>> m_inputCommands;
};
#endif  //  INPUT_HANDLER_H
