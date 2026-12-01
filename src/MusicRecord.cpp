//  Copyright 2026 Moububai

#include "MusicRecord.h"

namespace Audio {
MusicRecord &MusicRecord::getInstance() {
    static MusicRecord instance;
    return instance;
}

void MusicRecord::play(const std::string &songName, int loops) {
    if (!m_musics.contains(songName)) {
        load(songName);
    }

    if (Mix_PlayMusic(m_musics.at(songName).get(),
            loops) == AudioStatus::ERROR) {
        throw std::logic_error(std::format(
                "Failed to play Audio : {}\n"
                "SDL_Error : {}", songName, Mix_GetError()));
    }
}


void MusicRecord::setVolume(Volume volume) {
    m_volume = volume;  //  0-128
    Mix_VolumeMusic(volume);
}


Volume MusicRecord::getVolume() const {
    return m_volume;
}

void MusicRecord::setPosition(const Second position) {
    if (Mix_SetMusicPosition(position) == AudioStatus::ERROR) {
        throw std::logic_error(std::format(
                "Failed to set audio position with SDL_ERROR() : {}",
                Mix_GetError()));
    }
}

//  May mest up calls to each position and duration
Second MusicRecord::getPosition() {
    return Mix_GetMusicPosition(nullptr);
}

Second MusicRecord::getDuration() {
    return Mix_MusicDuration(nullptr);
}
}
