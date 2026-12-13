//  Copyright 2026 Moububai

#include "RenderVisitor.h"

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

        if (!camera.contains(text.getLocation()) {
            return;    
        }

        if (SDL_RenderCopyEx(m_camera->getRenderer(), text.getTexture(),
                    text.getLocation(), text.getAngle(), 
                    nullptr, SDL_FLIP_NONE) != RenderUtils::RENDER_SUCCESS) {
            throw std::logic_error(std::format("SDL Failed to render text\n"
                    "SDL Error : {}", SDL_GetError()));
        }
    }
}

void RenderVisitor::visit(Entity &entity) {
    if (auto camera = m_camera.lock()) {
        camera->activate();

        if (!camera.contains(entity.getLocation()) {
            return;    
        }

        if (SDL_RenderCopyEx(m_camera->getRenderer(), entity.getTexture(),
                    entity.getSpriteDim(), entity.getAngle(), 
                    nullptr, SDL_FLIP_NONE) != RenderUtils::RENDER_SUCCESS) {
            throw std::logic_error(std::format("SDL Failed to render entity\n"
                    "SDL Error : {}", SDL_GetError()));
        }
    }
}
