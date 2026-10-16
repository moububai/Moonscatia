//  Copyright 2026 Moububai

#include "DriverLoop.h"

static constexpr Driver::Utils::Milliseconds s_timePerUpdate{100};

DriverLoop::DriverLoop(SDL_Event exitCondition) :
        m_ifInLoop{false},
        m_controller{},
        m_exitCondition{exitCondition},
        m_event{},
        m_updatableEntities{}
{}


void DriverLoop::loop() {
    using namespace Driver::Utils;

    m_ifInLoop = true;
    Milliseconds previousTime{SDL_GetTicks64};
    Milliseconds lag{};

    while (m_ifInLoop) {
        Milliseconds currentTime{SDL_GetTicks64};
        Milliseconds elapsedTime{currentTime - previousTime};
        previousTime = currentTime;
        lag += elapsedTime;

        processInput();

        while (lag > s_timePerUpdate) {
            update();
            lag -= s_timePerUpdate;
        }

        render(lag / s_timePerUpdate);
    }
}

void DriverLoop::processInput() {
    using namespace Driver::Utils;

    while (getEventStatus(SDL_PollEvent(&m_event)) == EventStatus::PENDING) {
        if (m_event.type == m_exitCondition.type) {
            m_ifInLoop = false;
            return;
        }
        m_controller->handleEvent(m_event);
    }
}


