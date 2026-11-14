//  Copyright 2026 Moububai
#ifndef  I_COMMAND_H
#define  I_COMMAND_H

#include "Coordinates.h"

/**
 * Command interface to be used by an invoker 
 */
class ICommand {
 public:
    virtual void execute() = 0;
    virtual ~ICommand() = default;
 protected:
    ICommand() = default;
};
#endif  //  I_COMMAND_H
