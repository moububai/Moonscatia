//  Copyright 2026 Moububai

#include  "Sound.h"

#include <format>
#include <stdexcept>

namespace Audio {
Sound::Sound(Mix_Chunk *audio, const Volume volume) :
        m_audio{audio},
        m_volume{volume},
        m_channel{-1}
{}

void Sound::setVolume(const Volume volume) {
    m_volume = volume
}

int Sound::getVolume() const {
    return m_volume;
}

void Sound::play() {
    if (Mix_VolumeChunk(m_audio, m_volume) == AudioStatus::ERROR) {
        throw std::runtime_error(std::format());
    }

    if (m_channel = Mix_PlayChannel(m_channel, audio, loops);
            m_channel == AudioStatus::ERROR) {
        throw std::logic_error(std::format(
                "Failed to play Audio : {}\n"
                "SDL_Error : {}", songName, Mix_GetError()));
    }
}

}
