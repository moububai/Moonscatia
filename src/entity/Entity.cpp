//  Copyright 2026 Moububai

#include <stdexcept>

#include "Entity.h"

Entity::Entity(std::unique_ptr<EntityUpdateStrategy> updateStrategy,
               std::unique_ptr<EntityMovemenetStrategy> movementStrategy) :
        m_updateStrategy{updateStrategy},
        m_movementStrategy{movementStrategy}
{}

void Entity::update() final {
    m_updateStrategy->update();
}

void Entity::render() final {}

void Entity::setUpdateStrategy(
        std::unique_ptr<EntityUpdateStrategy> updateStrategy) final {
    m_updateStrategy = updateStrategy;
}

void Entity::setMovementStrategy(
        std::unique_ptr<EntityMovementStrategy> movementStrategy) final {
    m_movementStrategy = movementStrategy;
}

void Entity::performAction(EntityAction action, Polar::Coordinates coord) {
    switch(action) {
        case MOVEMENT : {
            m_movementStrategy.move(coord);
        }
        default:
            throw std::domain_error("Entity does not implement requested action");
    }
}
