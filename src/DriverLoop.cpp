//  Copyright 2026 Moububai

#include "DriverLoop.h"

#include <stdexcept>

static constexpr Utils::Driver::Milliseconds s_timePerUpdate{100};

DriverLoop::DriverLoop(SDL_EventType exitCondition) :
        m_ifInLoop{false},
        m_controller{new Input::Keyboard{}},
        m_inputHanlder{m_controller}
        m_exitCondition{exitCondition},
        m_event{},
        m_updatableEntities{},
        m_rendableEntities{}
{}

void DriverLoop::addController(std::shared_ptr<IController> controller) {
    throw std::logic_error("Call to add non-implemented controller to loop");
}

void DriverLoop::addWindow(View::Window *window) {
    m_window = window;
}

void DriverLoop::loop() {
    using namespace Utils::Driver;

    m_ifInLoop = true;
    Milliseconds previousTime{SDL_GetTicks64()};
    Milliseconds lag{};

    while (m_ifInLoop) {
        Milliseconds currentTime{SDL_GetTicks64()};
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
    using namespace Utils::Driver;

    while (getEventStatus(SDL_PollEvent(&m_event)) == EventStatus::PENDING) {
        if (m_event.type == m_exitCondition) {
            m_ifInLoop = false;
            return;
        }
        m_controller->handleEvent(m_event);
    }

}

void DriverLoop::update() {
    m_inputHandler.processInput();  //  may need to move to procesInput

    for (auto &updatableEntity : m_updatableEntities) {
        updatableEntity->update();
    }
}

void DriverLoop::render(const std::uint64_t frameDistance) {
    if (SDL_SetRenderDrawColor(m_window->getRenderer(), 0xFF, 0xFF, 0xFF, 0xFF) < 0) {
        throw std::logic_error(std::format("Call to render draw failed with error :\t{}",
                SDL_GetError()));
    }

    if (SDL_RenderClear(m_window->getRenderer()) < 0) {
        throw std::logic_error(std::format("Call to clear renderer failed with error :\t{}",
                SDL_GetError()));
    }

    SDL_RenderPresent(m_window->getRenderer());
}

