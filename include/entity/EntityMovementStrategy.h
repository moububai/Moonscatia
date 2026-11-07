//  Copyright 2026 Moububai
#ifndef  ENTITY_MOVEMENT_STRATEGY
#define  ENTITY_MOVEMENT_STRATEGY

#include "Coordinates.h"

class EntityMovementStrategy {
 public:
    virtual void move(Polar::Coordinate<double> coordinate) = 0;
    virtual ~EntityMovementStrategy() = default;
 protected:
    EntityMovementStrategy() = default;
};
#endif  //  ENTITY_MOVEMENT_STRATEGY
