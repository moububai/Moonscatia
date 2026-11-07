//  Copyright 2026 Moububai
#ifndef  ENTITY_GHOST_MOVEMENT
#define  ENTITY_GHOST_MOVEMENT

#include "EntityMovementStrategy.h"
#include "Entity.h"
#include "Coordinates.h"

class EntityGhostMovement : public EntityMovementStrategy {
 public:
    EntityGhostMovement(Entity &entity);
    void move(Polar::Coordinate<double> coordinate) override;
 private:
    Entity &m_entity;
};
#endif  //  ENTITY_GHOST_MOVEMENT
