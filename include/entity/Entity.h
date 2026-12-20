//  Copyright 2026 Moububai
#ifndef  ENTITY_H
#define  ENTITY_H

#include "EntityMovementStrategy.h"
#include "EntityUpdateStrategy.h"
#include "Rendable.h"
#include "Updatable.h"
#include "EntityAction.h"
#include "IntrinsicSprite.h"

#include <memory>

#include <SDL2/SDL.h>

//  Abstract away Images in next update
//  Currently Just using blocks and states
//  Use Flyweight pattern

class Entity : public Updatable, public Rendable {
  public:
    virtual ~Entity() = default;
    void update() override;

    void render(RenderVisitor &visitor) override;
    void setSprite(IntrinsicSprite sprite);
    SDL_Texture *getTexture() override;
    SDL_Rect getLocation() override;

    const Cartesian::Vector<double, 3> &getPosition() const;
    void setPosition(const Cartesian::Vector<double, 3> &position);

    void setUpdateStrategy(
        std::unique_ptr<EntityUpdateStrategy> updateStrategy);
    void setMovementStrategy(
        std::unique_ptr<EntityMovementStrategy> movementStrategy);

    void performAction(EntityAction action, Polar::Coordinate<double> coord = {});
  protected:
    Entity(std::unique_ptr<EntityUpdateStrategy> updateStrategy,
           std::unique_ptr<EntityMovementStrategy> movementStrategy,
           IntrinsicSprite sprite);

  private:
    Cartesian::Vector<double, 3> m_position{};
    std::unique_ptr<EntityUpdateStrategy> m_updateStrategy{};
    std::unique_ptr<EntityMovementStrategy> m_movementStrategy{};
    IntrinsicSprite m_sprite;
};
#endif //  ENTITY_H
