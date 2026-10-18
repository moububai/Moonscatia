//  Copyright 2026 Moububai
#ifndef  ENTITY_UPDATE_STRATEGY_H
#define  ENTITY_UPDATE_STRATEGY_H

//  Rename with I prefix later
class EntityUpdateStrategy {
 public:
    virtual void update() = 0;
 protected:
    EntityUpdateStrategy();
};
#endif  //  ENTITY_UPDATE_STRATEGY_H
