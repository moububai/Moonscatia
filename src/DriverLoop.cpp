//  Copyright 2026 Moububai

#include "DriverLoop.h"
#include "EntityCommand.h"
#include "Text.h"
#include "FontRecord.h"
#include "TextBuilder.h"
#include "MusicRecord.h"
#include "SoundRecord.h"
#include "Sound.h"
#include "Camera.h"
#include "RenderVisitor.h"

#include <stdexcept>
#include <memory>

static constexpr Utils::Driver::Milliseconds s_timePerUpdate{100};

DriverLoop::DriverLoop(SDL_EventType exitCondition) :
        m_ifLooping{false},
        m_controller{new Input::Keyboard{}},
        m_inputHandler{},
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

void DriverLoop::addRendable(Rendable *entity) {
    m_rendables.push_front(entity);
}

//  May abstract later to scene?
//  Currently testing the ability to add commands to an entity
void DriverLoop::addEntity(Entity *entity) {
    m_entities.push_front(entity);
    m_updatables.push_front(entity);
    m_rendables.push_front(entity);

    static bool test_ifControllable{true};

    if (test_ifControllable) {
        test_ifControllable = false;
        auto command = std::make_unique<EntityCommand>(
                EntityAction::MOVEMENT, *entity,
                Polar::Coordinate<double>(90.0, 1));
        auto commandRight = std::make_unique<EntityCommand>(
                EntityAction::MOVEMENT, *entity,
                Polar::Coordinate<double>(0.0, 1));
        auto commandLeft = std::make_unique<EntityCommand>(
                EntityAction::MOVEMENT, *entity,
                Polar::Coordinate<double>(180.0, 1));
        auto commandUp = std::make_unique<EntityCommand>(
                EntityAction::MOVEMENT, *entity,
                Polar::Coordinate<double>(270.0, 1));
        m_inputHandler.setCommand(SDL_SCANCODE_D, std::move(commandRight));
        m_inputHandler.setCommand(SDL_SCANCODE_S, std::move(command));
        m_inputHandler.setCommand(SDL_SCANCODE_A, std::move(commandLeft));
        m_inputHandler.setCommand(SDL_SCANCODE_W, std::move(commandUp));
    }
}


void DriverLoop::loop() {
    using namespace Utils::Driver;

    decltype(auto) fontRecord = FontRecord::getInstance();
    fontRecord.loadFont("./resources/NotoSans-VariableFont_wdth,wght.ttf");
    decltype(auto) font = fontRecord.getFont("NotoSans-VariableFont_wdth,wght.ttf", 24);

    TextBuilder textBuilder;

    auto text = textBuilder.setFont(font)
            .setColor(SDL_Color(0, 0, 0, 255))
            .setFontSize(24)
            .setText("Testing Displaying Text")
            .getText(m_window->getRenderer());
    
    const std::string songName {"./resources/music/Candy.mp3"};
    decltype(auto) musicRecord = Audio::MusicRecord::getInstance();
    musicRecord.setVolume(50);
    musicRecord.load(songName);
    musicRecord.play(songName, -1);
    
    const std::string jumpSound {"./resources/sounds/jump.wav"};
    decltype(auto) soundRecord = Audio::SoundRecord::getInstance();
    soundRecord.load(jumpSound);
    Audio::Sound sound(soundRecord.getSound(jumpSound), 80);
    sound.play();

    addRendable(&text);
    m_ifLooping = true;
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
    for (auto &updatable : m_updatables) {
        updatable->update();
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

    auto camera = std::make_shared<Camera>(SDL_Rect(0, 0, 1920, 1080),
                m_window->getRenderer());
    RenderVisitor visitor(camera);

    for (auto &rendable : m_rendables) {
        rendable->render(visitor);
    }


    SDL_RenderPresent(m_window->getRenderer());
}
