//  Copyright 2026 Moububai
#ifndef  PLAYER_UPDATE_STRATEGY_H
#define  PLAYER_UPDATE_STRATEGY_H

#include "EntityUpdateStrategy.h"
#include "IController.h"
#include "Position.h"

#include <memory>

class PlayerUpdateStrategy : public EntityUpdateStrategy {
 public:
    PlayerUpdateStrategy(std::shared_ptr<IController> controller);

 private:
    void handleMovement();

    std::shared_ptr<IController> m_controller;
    Cartesian::Vector<double, 3> m_position;
}

#endif  //  PLAYER_UPDATE_STRATEGY_H
