//  Copyright 2026 Moububai
#ifndef  ENTITY_GHOST_MOVEMENT
#define  ENTITY_GHOST_MOVEMENT

#include "EntityMovementStrategy.h"
#include "Entity.h"
#include "Coordinate.h"

class EntityGhostMovement : public EntityMovementStrategy {
 public:
    EntityGhostMovement(Entity &entity);
    void move(Polar::Coordinate coordinate) override;
 private:
    Entity &m_entity;
};
#endif  //  ENTITY_GHOST_MOVEMENT
