//  Copyright 2026 Moububai
#ifndef  ENTITY_RENDER_STRATEGY_H
#define  ENTITY_RENDER_STRATEGY_H

class EntityRenderStrategy {
 public:
    virtual void render() =0;
 protected:
    EntityRenderStrategy();
};
#endif  //  ENTITY_RENDER_STRATEGY_H
