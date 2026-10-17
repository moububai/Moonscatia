//  Copyright 2026 Moububai
#ifndef  PLAYER_H
#define  PLAYER_H

#include "Entity.h"
#include "IController.h"

#include <memory>

class Player : public Entity {
 public:
    Player();
    void addController(std::shared_ptr<IController> controller);
 private:
    std::shared_ptr<IController> m_controller;
};
#endif  //  PLAYER_H
