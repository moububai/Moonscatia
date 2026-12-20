//  Copyright 2026 Moububai

#include "Camera.h"

#include <stdexcept>
#include <format>

Camera::Camera(const SDL_Rect viewport, SDL_Renderer* renderer) :
        m_renderer{renderer},
        m_viewport{viewport}
{}

void Camera::setWorldPosition(const Cartesian::Vector<std::int32_t, 2>
        worldPosition) {
    m_worldPosition = worldPosition;
}

const Cartesian::Vector<std::int32_t, 2> Camera::getWorldPosition() const {
    return m_worldPosition;
}

void Camera::move(Cartesian::Vector<std::int32_t, 2> direction) {
    m_worldPosition = addCartesian(m_worldPosition, direction);
}

void Camera::activate() {
    if (SDL_RenderSetViewport(m_renderer, &m_viewport) != 0) {
        throw std::logic_error(std::format("Camera could not activate viewport"
                    "SDL Error : {}", SDL_GetError()));
    }
}

SDL_Renderer *Camera::getRenderer() noexcept {
    return m_renderer;
}



