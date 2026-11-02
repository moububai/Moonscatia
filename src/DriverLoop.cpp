//  Copyright 2026 Moububai

#include "DriverLoop.h"

#include <stdexcept>

static constexpr Utils::Driver::Milliseconds s_timePerUpdate{100};

DriverLoop::DriverLoop(SDL_EventType exitCondition) :
        m_ifLooping{false},
        m_controller{new Input::Keyboard{}},
        m_inputHanlder{}
        m_exitCondition{exitCondition},
        m_userEvents{},
        m_updatables{},
        m_rendables{}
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

    while (m_ifLooping) {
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

    while (getEventStatus(SDL_PollEvent(&m_userEvents)) == EventStatus::PENDING) {
        if (m_userEvents.type == m_exitCondition) {
            m_ifLooping = false;
            return;
        }
        m_controller->handleEvent(m_userEvents);
    }
    m_inputHandler.processInput(*m_controller.get());
}

void DriverLoop::update() {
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

