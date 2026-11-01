//  Copyright 2026 Moububai
#ifndef  ENTITY_NOTHING_UPDATE_H
#define  ENTITY_NOTHING_UPDATE_H

#include "EntityUpdateStrategy.h"

class EntityNothingUpdate() : public EntityUpdateStrategy {
 public:
    EntityNothingUpdate() = default;
    void update() override {};
};

#endif  //  ENTITY_NOTHING_UPDATE_H
