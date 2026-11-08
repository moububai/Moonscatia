//  Copyright 2026 Moububai
#ifndef  ENTITY_COMAMND_H
#define  ENTITY_COMAMND_H

#include "ICommand.h"
#include "Entity.h"
#include "EntityAction.h"
#include "Coordinates.h"

class EntityCommand : public ICommand {
 public:
    EntityCommand(EntityAction action, Entity &entity, 
            Polar::Coordinate<double> coordinate = {});

    void execute() override;
 private:
    Entity &m_entity;
    EntityAction m_action;
    Polar::Coordinate<double> m_coordinate{};
};
#endif  //  ENTITY_COMMAND_H
