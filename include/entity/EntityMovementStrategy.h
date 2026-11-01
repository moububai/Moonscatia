//  Copyright 2026 Moububai
#ifndef  ENTITY_MOVEMENT_STRATEGY
#define  ENTITY_MOVEMENT_STRATEGY

#include "Coordinates.h"

class EntityMovementStrategy {
 public:
    virtual void move(Polar::Coordintes coordinate) = 0;
    virtual ~EntityMovementStrategty() = default;
 protected:
    EntityMovementStrategy() = default;
};
#endif  //  ENTITY_MOVEMENT_STRATEGY
