//  Copyright 2026 Moububai
#ifndef  MUSIC_RECORD_H
#define  MUSIC_RECORD_H

namespace AudioUtils {
auto MixMusicDeleter = [] (Mix_Music *music) {
    if (music) {
        Mix_FreeMusic(music);
    }
};
}


namespace Audio {
class MusicRecord {


};
}
#endif  //  MUSIC_RECORD_H
