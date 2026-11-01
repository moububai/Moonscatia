//  Copyright 2026 Moububai
#ifndef  INPUT_HANDLER_H
#define  INPUT_HANDLER_H

#include "Keyboard.h"
#include "ICommand.h"

#include <unordered_map>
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
    InputHandler(std::shraed_ptr<Keyboard> keyboard);
    InputHandler(const InputHandler&) = delete;
    InputHandler &operator=(const InputHandler&) = delete;
    InputHandler(InputHandler&&) = delete;
    InputHanlder &operator=(InputHandler&&) = delete;

    void setCommand(SDL_KeyCode key, ICommand *command);
    void processInput(const Keyboard &keyboard);
 private:
    std::unordered_map<SDL_KeyCode, std::vector<ICommand*> m_inputCommands;
};
#endif  //  INPUT_HANDLER_H
