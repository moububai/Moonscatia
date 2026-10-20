//  Copyright 2026 Moububai
#ifndef  INPUT_HANDLER_H
#define  INPUT_HANDLER_H

#include "Keyboard.h"
#include "ICommand.h"

#include <unordered_map>
#include <forward_list>

/**
 *
 * Invoker using Command strategy to execute commands for entities
 * or any object implementing a "Command" interface
 *
 * Using for keyboard input only so far, 
 */

class InputHandler {
 public:
    InputHandler();
    InputHandler(const InputHandler&) = delete;
    InputHandler &operator=(const InputHandler&) = delete;
    InputHandler(InputHandler&&) = delete;
    InputHanlder &operator=(InputHandler&&) = delete;

    void setInput(Keyboard *keyboard);
    void setCommand(SDL_KeyCode key, ICommand *command);
 private:
    Keyboard *m_keyboard{};
    std::unordered_map<SDL_KeyCode, std::foward_list<ICommand*> m_commands;
};
#endif  //  INPUT_HANDLER_H
