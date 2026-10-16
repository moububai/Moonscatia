//  Copyright 2026 Moububai
#ifndef  DRIVER_LOOP_H
#define  DRIVER_LOOP_H

#include "IGameLoop.h"
#include "Updatable.h"
#include "IController"

#include <SDL2/SDL.h>

#include <forward_list>
#include <cstdint>
#include <memory>

/**
 * Perhaps abstract away adding/removing updatable entities
 *
 * Adding a Scene of updatable and rendable objects
 *
 */

namespace Driver::Utils {
enum class EventStatus {
    PENDING,
    NONE,
};

EventStatus getEventStatus(std::int32_t pollevent) {
    if (pollevent == 1) {
        return EventStatus::PENDING;
    }
    return EventStatus::NONE;
}

using Milliseconds = std::uint64_t;
}

class DriverLoop : public IGameLoop {
 public:
    explicit DriverLoop(SDL_Event exitCondition);
    void addController(std::shared_ptr<IController> controller);
    void loop() override;
 protected:
    void processInput() override;
    void update() override;
    void render(const std::uint64_t frameDistance) override;
 private:
    bool m_ifInLoop{};
    std::shared_ptr<IController> m_controller;
    SDL_Event m_exitCondition{};
    SDL_Event m_event{};
    std::forward_list<Updatable*> m_updatableEntities;
};
#endif  //  DRIVER_LOOP_H
