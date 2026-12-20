//  Copyright 2026 Moububai

#include "RenderVisitor.h"
#include "Text.h"
#include "Entity.h"

#include <stdexcept>
#include <format>

RenderVisitor::RenderVisitor(std::weak_ptr<Camera> camera) :
    m_camera{camera}
{}

void RenderVisitor::setCamera(std::weak_ptr<Camera> camera) {
    m_camera = camera;
}

//  Incase I need to render a box surround text, this should make it easier  
//  and sepearted from one main loop
void RenderVisitor::visit(Text &text) {
    if (auto camera = m_camera.lock()) {
        camera->activate();
        SDL_Rect location{text.getLocation()};


        if (!camera->contains(location)) {
            return;
        }

        if (SDL_RenderCopyEx(camera->getRenderer(), text.getTexture(),
                    &location, &location, text.getAngle(), 
                    nullptr, SDL_FLIP_NONE) != RenderUtils::RENDER_SUCCESS) {
            throw std::logic_error(std::format("SDL Failed to render text\n"
                    "SDL Error : {}", SDL_GetError()));
        }
    }
}

void RenderVisitor::visit(Entity &entity) {
    if (auto camera = m_camera.lock()) {
        camera->activate();
        SDL_Rect renderQuad{entity.getLocation()};
        renderQuad.x = entity.getPosition().at(Cartesian::Axis::X);
        renderQuad.y = entity.getPosition().at(Cartesian::Axis::Y);

        if (!camera->contains(renderQuad)) {
            return;    
        }

        SDL_Rect location{entity.getLocation()};
        if (SDL_RenderCopyEx(camera->getRenderer(), entity.getTexture(),
                    &location, &renderQuad, entity.getAngle(), 
                    nullptr, SDL_FLIP_NONE) != RenderUtils::RENDER_SUCCESS) {
            throw std::logic_error(std::format("SDL Failed to render entity\n"
                    "SDL Error : {}", SDL_GetError()));
        }
    }
}
