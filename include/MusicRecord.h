//  Copyright 2026 Moububai
#ifndef  MUSIC_RECORD_H
#define  MUSIC_RECORD_H

#include <SDL2/SDL_mixer.h>
#include <SDL2/SDL.h>

#include <map>
#include <memory>
#include <string>
#include <string_view>
#include <stdexcept>
#include <format>

namespace AudioUtils {
inline auto MixMusicDeleter = [] (Mix_Music *music) {
    if (music) {
        Mix_FreeMusic(music);
    }
};

}

namespace Audio {
using Second = double;
using Channel = int;
using Volume = int;

enum AudioStatus {
    ERROR = -1,
};

class MusicRecord {
 public:
    static MusicRecord &getInstance();
    void play(const std::string &songName, int loops = 1);
    template <typename T>
    void load(T &&songName);

    void pause();

    void setVolume(Volume volume);
    Volume getVolume() const;
    void setPosition(const Second position);
    Second getPosition();
    Second getDuration();

    MusicRecord(const MusicRecord&) = delete;
    MusicRecord &operator=(const MusicRecord&) = delete;
    MusicRecord(MusicRecord&&) = delete;
    MusicRecord &operator=(MusicRecord&&) = delete;
 private:
    MusicRecord() = default;
    Volume m_volume{};
    Channel m_channel{-1};
    std::map<std::string, std::unique_ptr<Mix_Music,
            decltype(AudioUtils::MixMusicDeleter)>> m_musics;
};

template <typename T>
inline void MusicRecord::load(T &&songName) {
    if (m_musics.contains(songName)) {
        return;
    }

    std::unique_ptr<Mix_Music, decltype(AudioUtils::MixMusicDeleter)>
            loadedMusic(Mix_LoadMUS(songName.c_str()));
    
    if (!loadedMusic) {
        throw std::runtime_error(std::format(
                "Failed to load Audio : {}\n"
                "SDL_Errro : {}", songName, Mix_GetError()));
    }

    m_musics.insert({std::forward<T>(songName), std::move(loadedMusic)});
}
}
#endif  //  MUSIC_RECORD_H
