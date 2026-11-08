//  Copyright 2026 Moububai
#ifndef  GAME_LOOP_H
#define  GAME_LOOP_H

#include "Updatable.h"
#include "IController.h"
#include "Rendable.h"
#include "Window.h"
#include "Entity.h"

#include <cstdint>
#include <memory>

class IGameLoop {
 public:
    virtual void addWindow(View::Window *window) = 0;
    virtual void addController(std::shared_ptr<IController> controller) = 0;
    virtual void addUpdatable(Updatable *updatable) = 0;
    virtual void addRendable(Rendable *rendable) = 0;
    virtual void addEntity(Entity *entity) = 0;
    virtual void loop() = 0;
    virtual ~IGameLoop() = default;
 protected:
    virtual void processInput() = 0;
    virtual void update() = 0;
    virtual void render(const std::uint64_t frameDistance) = 0;
    IGameLoop() = default;
};
#endif  //  GAME_LOOP_H
