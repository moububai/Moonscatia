//  Copyright  2026 Moububai

#include "SoundRecord.h"

#include <stdexcept>
#include <format>

namespace Audio {
SoundRecord &SoundRecord::getInstance() {
    static SoundRecord instance;
    return instance;
}

void SoundRecord::load(const std::string &soundName) {
    if (m_sounds.contains(soundName)) {
        return;
    }

    std::unique_ptr<Mix_Chunk, decltype(AudioUtils::MixChunkDeleter)>
            loadedSound(Mix_LoadWAV(soundName.c_str()));

    if (!loadedSound) {
        throw std::runtime_error(std::format(
                "Sound failed to load file : {}\n"
                "SDL_Error : {}", soundName, Mix_GetError()));
    }
    m_sounds.insert({soundName, std::move(loadedSound)});
}

Mix_Chunk *SoundRecord::getSound(const std::string &soundName) {
    if (!m_sounds.contains(soundName)) {
        load(soundName);
    }
    return m_sounds.at(soundName).get();
}
}
