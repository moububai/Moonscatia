//  Copyright 2026 Moububai
#ifndef  ENTITY_UPDATE_STRATEGY_H
#define  ENTITY_UPDATE_STRATEGY_H

class EntityUpdateStrategy {
 public:
    virtual void update() = 0;
    virtual ~EntityUpdateStrategy() = default;
 protected:
    EntityUpdateStrategy() = default;
};
#endif  //  ENTITY_UPDATE_STRATEGY_H
