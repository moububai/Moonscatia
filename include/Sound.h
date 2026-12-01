//  Copyright 2026 Moububai
#ifndef  SOUND_H
#define  SOUND_H

#include <SDL2/SDL_mixer.h>
#include <SDL2/SDL.h>

/**
 * Stores extrinsic data of sound.
 *
 * Sound is stored in memory and recorded in SoundRecord.
 */

namespace Audio {
using Volume = int;
using Channel = int;

class Sound {
 public:
    Sound(Mix_Chunk *audio, const Volume volume = -1);
    void setVolume(const Volume volume);
    int getVolume() const;
    void play();
 private:
    Mix_Chunk *m_audio{};
    Volume m_volume{};
    Channel m_channel{};
};
}
#endif  //  SOUND_H
