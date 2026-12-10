//  Copyright 2026 Moububai

#include "Camera.h"

Camera::Camera(const SDL_Rect viewport, SDL_Renderer* renderer) :
        m_renderer{rendererer},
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

}

SDL_Renderer *get



