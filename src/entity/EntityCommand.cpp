//  Copyright 2026 Moububai

#include "EntityCommand.h"

EntityCommand::EntityCommand(EntityAction action, Entity &entity, 
        Polar::Coordinate<double> coordinate) :
        m_entity{entity},
        m_action{action},
        m_coordinate{coordinate}
{}

void EntityCommand::execute() {
    m_entity.performAction(m_action, m_coordinate);
}
