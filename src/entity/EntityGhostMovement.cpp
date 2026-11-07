//  Copyright 2026 Moububai

#include "EntityGhostMovement.h"

EntityGhostMovement::EntityGhostMovement(Entity &entity) :
        m_entity{entity}
{}

void EntityGhostMovement::move(Polar::Coordinate<double> coordinate) {
    auto &position = m_entity.getPosition();
    m_entity.setPosition(addCartesian(position, PolarToCartesian<double, 3>(coordinate)));
}
