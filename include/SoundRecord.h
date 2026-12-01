//  Copyright 2026 Moububai
#ifndef  SOUND_RECORD_H
#define  SOUND_RECORD_H

#include <SDL2/SDL_mixer.h>
#include <SDL2/SDL.h>

#include <map>
#include <memory>
#include <string>

/**
 * Stores intrinsic sounds that can be played concurrently
 *
 */

namespace AudioUtils {
    auto MixChunkDeleter = [] (Mix_Chunk *soundChunk) {
        if (soundChunk) {
            Mix_FreeChunk(soundChunk);
        }
    };
}

namespace Audio {
class SoundRecord {
 public:
    static SoundRecord &getInstance();
    void load(const std::string &soundName);
    Mix_Chunk *getSound(const std::string &soundName);

    SoundRecord(const SoundRecord&) = delete;
    SoundRecord &operator=(const SoundRecord&) = delete;
    SoundRecord(SoundRecord&&) = delete;
    SoundRecord &operator=(SoundRecord&&) = delete;
 private:
    SoundRecord() = default;
    std::map<std::string, std::unique_ptr<Mix_Chunk, 
            decltype(AudioUtils::MixChunkDeleter)>> m_sounds;
};
}
#endif  //  SOUND_RECORD_H
