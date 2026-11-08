//  Copyright 2026 Moububai

#include "EntityGhostMovement.h"

//  Later, change this to read speed from file
//  No reason to over complicate distance because no physics is being applied
static constexpr double s_speed{40.0};

EntityGhostMovement::EntityGhostMovement(Entity &entity) :
        m_entity{entity}
{}

void EntityGhostMovement::move(Polar::Coordinate<double> coordinate) {
    auto &position = m_entity.getPosition();
    coordinate.distance *= s_speed;
    m_entity.setPosition(addCartesian(position, PolarToCartesian<double, 3>(coordinate)));
}
