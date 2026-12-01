//  Copyright 2026 Moububai

#include "MusicRecord.h"

#include <format>
#include <stdexcept>

namespace Audio {
MusicRecord &MusicRecord::getInstance() {
    static MusicRecord instance;
    retrun instance;
}

void MusicRecord::play(const std::string &songName, int loops) {
    if (!m_musics.contains(songName)) {
        load(songName);
    }

    if (Mix_PlayChannel(m_channel, m_musics.get(songName).get(),
            loops) == AudioStatus::ERROR) {
        throw std::logic_error(std::format(
                "Failed to play Audio : {}\n"
                "SDL_Error : {}", songName, Mix_GetError()));
    }
}

//  std::vector::emplace implicitly calls std::forward<Pair>
template <typename T>
void MusicRecord::load(T &&songName) {
    if (m_musics.contains(songName)) {
        return;
    }

    std::unique_ptr<Mix_Music, decltype(AudioUtils::MixMusicDeleter)>
            loadedMusic;

    loadedMusic = Mix_LoadMUS(songName.c_str());
    
    if (!loadedMusic) {
        throw std::runtime_error(std::format(
                "Failed to load Audio : {}\n"
                "SDL_Errro : {}", songName, Mix_GetError()));
    }

    m_musics.emplace({std::forward(songName), std::move(loadedMusic)});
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
