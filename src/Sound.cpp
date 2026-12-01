//  Copyright 2026 Moububai

#include  "Sound.h"
#include "MusicRecord.h"

#include <format>
#include <stdexcept>

namespace Audio {
Sound::Sound(Mix_Chunk *audio, const Volume volume) :
        m_audio{audio},
        m_volume{volume},
        m_channel{-1}
{}

void Sound::setVolume(const Volume volume) {
    m_volume = volume;
}

int Sound::getVolume() const {
    return m_volume;
}

void Sound::play() {
    if (Mix_VolumeChunk(m_audio, m_volume) == AudioStatus::ERROR) {
        throw std::logic_error(std::format(
                "Failed to set sound volume, "
                "SDL_Error : {}", Mix_GetError()));
    }

    if (m_channel = Mix_PlayChannel(m_channel, m_audio, 0);
            m_channel == AudioStatus::ERROR) {
        throw std::logic_error(std::format(
                "Failed to play sound, "
                "SDL_Error : {}", Mix_GetError()));
    }
}

}
