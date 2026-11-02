//  Copyright 2026 Moububai

#include "EntityCommand.h"

EntityCommand::EntityCommand(EntityAction action, Entity &entity) :
        m_entity{entity},
        m_action{action}
{}

void EntityCommand::execute() {
    m_entity.performAction(m_action);
}

void EntityCommand::execute(Polar::Coordinate coordinate) {
    m_entity.peformAction(m_action, coordinate);
}
