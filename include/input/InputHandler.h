//  Copyright 2026 Moububai
#ifndef  INPUT_HANDLER_H
#define  INPUT_HANDLER_H

#include "Keyboard.h"
#include "ICommand.h"

#include <unordered_map>
#include <set>
#include <vector>
#include <memory>
#include <utility>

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
    InputHandler &operator=(InputHandler&&) = delete;

    void setCommand(const SDL_Scancode key, std::unique_ptr<ICommand> command);
    void removeCommand(const SDL_Scancode key, ICommand *command);
    void processInput(const Input::Keyboard &keyboard);

    const std::vector<ICommand*> getCommands(const SDL_Scancode key); 
 private:
    std::unordered_map<SDL_Scancode, std::set<std::unique_ptr<ICommand>>> m_inputCommands;
};
#endif  //  INPUT_HANDLER_H
