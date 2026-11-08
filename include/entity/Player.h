//  Copyright 2026 Moububai
#ifndef  PLAYER_H
#define  PLAYER_H

#include "Entity.h"
#include "EntityGhostMovement.h"
#include "EntityNothingUpdate.h"

#include <memory>


//  Will be changed to game logic for player later on,
//  currently working on engine of it
class Player : public Entity {
 public:
    Player() :
        Entity(std::make_unique<EntityNothingUpdate>(),
               std::make_unique<EntityGhostMovement>(*
                   dynamic_cast<Entity*>(this)))
    {}

};
#endif  //  PLAYER_H
