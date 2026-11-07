//  Copyright 2026 Moububai
#ifndef  ENTITY_COMAMND_H
#define  ENTITY_COMAMND_H

#include "ICommand.h"
#include "Entity.h"
#include "EntityAction.h"
#include "Coordinates.h"

class EntityCommand : public ICommand {
 public:
    EntityCommand(EntityAction action, Entity &entity);

    void execute() override;
    void execute(Polar::Coordinate<double> coordinate) override;
 private:
    Entity &m_entity;
    EntityAction m_action;
};
#endif  //  ENTITY_COMMAND_H
