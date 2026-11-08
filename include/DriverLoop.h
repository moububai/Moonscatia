//  Copyright 2026 Moububai
#ifndef  DRIVER_LOOP_H
#define  DRIVER_LOOP_H

#include "InputHandler.h"
#include "IGameLoop.h"
#include "Updatable.h"
#include "IController.h"
#include "Keyboard.h"
#include "Entity.h"

#include <SDL2/SDL.h>

#include <forward_list>
#include <cstdint>
#include <memory>

/**
 * Perhaps abstract away adding/removing updatable entities
 *
 * Adding a Scene of updatable and rendable objects
 *
 *
 * Seperate Inputs from DriverLoop later on
 */

namespace Utils::Driver {
enum class EventStatus {
    PENDING,
    NONE,
};

inline EventStatus getEventStatus(std::int32_t pollevent) {
    if (pollevent == 1) {
        return EventStatus::PENDING;
    }
    return EventStatus::NONE;
}

using Milliseconds = std::uint64_t;
}

class DriverLoop : public IGameLoop {
 public:
    explicit DriverLoop(SDL_EventType exitCondition);

    void addController(std::shared_ptr<IController> controller) override;
    void addWindow(View::Window *window) override;
    //  Change to updatable and rendable
    void addUpdatable(Updatable *entitiy) override {};
    void addRendable(Rendable *entity) override {};

    void addEntity(Entity *entity) override;
    void loop() override;
 protected:
    void processInput() override;
    void update() override;
    void render(const std::uint64_t frameDistance) override;
 private:
    bool m_ifLooping{};
    View::Window *m_window{};
    std::shared_ptr<Input::Keyboard> m_controller;  //  abstract to list of controls?
    InputHandler m_inputHandler{};
    SDL_EventType m_exitCondition{};
    SDL_Event m_userEvents{};
    std::forward_list<Entity*> m_entities;
    std::forward_list<Updatable*> m_updatables;
    std::forward_list<Rendable*> m_rendables;
};
#endif  //  DRIVER_LOOP_H
