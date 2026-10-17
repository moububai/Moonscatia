//  Copyright 2026 Moububai

#include "Entity.h"

Entity::Entity(std::unique_ptr<Entity::UpdatableStrategy> updateStrategy,
               std::unique_ptr<Entity::RenderStrategy> renderStrategy) :
        m_updateStrategy{updateStrategy},
        m_renderStrategy{renderStrategy}
{}

void Entity::update() final {
    m_updateStrategy->update();
}


void Entity::render() final {
    m_renderStrategy->render();
}

void Entity::setUpdateStrategy(
        std::unique_ptr<Entity::UpdatableStrategy> updateStrategy) final {
    m_updateStrategy = updateStrategy;
}

void Entity::setRenderStrategy(
        std::unique_ptr<Entity::RenderStrategy> renderStrategy) final {
    m_renderStrategy = renderStrategy;
}
