//  Copyright 2026 Moububai

#include <stdexcept>

#include "Entity.h"

Entity::Entity(std::unique_ptr<EntityUpdateStrategy> updateStrategy,
               std::unique_ptr<EntityMovementStrategy> movementStrategy) :
        m_updateStrategy{std::move(updateStrategy)},
        m_movementStrategy{std::move(movementStrategy)}
{}

void Entity::update() {
    m_updateStrategy->update();
}

void Entity::render(SDL_Renderer *renderer) {
    m_sprite.setPosition(m_position.at(Cartesian::X), m_position.at(Cartesian::Y));
    m_sprite.drawSprite(renderer);
}

const Cartesian::Vector<double, 3> &Entity::getPosition() const {
    return m_position;
}

void Entity::setPosition(const Cartesian::Vector<double, 3> &position) {
    m_position = position;
}


void Entity::setUpdateStrategy(
        std::unique_ptr<EntityUpdateStrategy> updateStrategy) {
    m_updateStrategy = std::move(updateStrategy);
}

void Entity::setMovementStrategy(
        std::unique_ptr<EntityMovementStrategy> movementStrategy) {
    m_movementStrategy = std::move(movementStrategy);
}

void Entity::performAction(EntityAction action, Polar::Coordinate<double> coordinate) {
    switch(action) {
        case EntityAction::MOVEMENT : {
            m_movementStrategy->move(coordinate);
            break;
        }
        default:
            throw std::domain_error("Entity does not implement requested action");
    }
}
