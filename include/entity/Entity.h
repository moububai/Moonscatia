//  Copyright 2026 Moububai
#ifndef  ENTITY_H
#define  ENTITY_H

#include "EntityRenderStrategy.h"
#include "EntityUpdateStrategy.h"
#include "Rendable"
#include "Updatable.h"

#include <memory>

//  Abstract away Images in next update
//  Currently Just using blocks and states

enum class EntityState {
    WALK,
    RUN,
    JUMP,
};

class Entity : public Updatable, public Rendable {
  public:
    void update() override final;
    void render() override final;

    void setUpdateStrategy(
        std::unique_ptr<Entity::UpdatableStrategy> updateStrategy) final;
    void setRenderStrategy(
        std::unique_ptr<Entity::RenderStrategy> renderStrategy) final;

  protected:
    Entity(std::unique_ptr<Entity::UpdatableStrategy> updateStrategy,
            std::unique_ptr<Entity::RenderStrategy> renderStrategy) = default;

  private:
    std::unique_ptr<Entity::UpdatableStrategy> m_updateStrategy{};
    std::unique_ptr<Entity::RenderStrategy> m_renderStrategy{};
};
#endif //  ENTITY_H
