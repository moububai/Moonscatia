//  Copyright 2026 Moububai
#ifndef  FONT_RECORD_H
#define  FONT_RECORD_H

#include "Font.h"

#include <unordered_map>
#include <list>
#include <string>
#include <vector>
#include <cstdint>

#include <SDL2/SDL_ttf.h>

class FontRecord {
 public:
    static FontRecord &getInstance();
    void loadFont(const std::string &pathname);
    TTF_Font *getFont(const std::string &fontname, const std::int32_t size);

    FontRecord(const FontRecord&) = delete;
    FontRecord& operator=(const FontRecord&) = delete;
    FontRecord(FontRecord&&) = delete;
    FontRecord& operator=(FontRecord&&) = delete;
 private:
    FontRecord() = default;
    std::vector<Font> m_fonts;
    std::unordered_map<std::string, std::int32_t> m_fontLocation;
};
#endif  //  FONT_RECORD_H
