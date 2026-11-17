//  Copyright 2026 Moububai
#ifndef  FONT_H
#define  FONT_H

#include <string>
#include <memory>
#include <map>

#include <SDL2/SDL_ttf.h>

namespace TextUtils {
auto fontDeleter = [] (TTF_Font *font) {
    if (font) {
        TTF_CloseFont(font);
    }
};
}

class Font {
 public:
    explicit Font(const std::string &pathname);

    TTF_Font *getFont(const std::int32_t size);

    Font(const Font&) = delete;
    Font &operator=(const Font&) = delete;
    Font(Font&&) = delete;
    Font &operator=(Font&&) = delete;
 private:
    std::string m_pathname;
    std::map<std::int32_t,
            std::unique_ptr<TTF_Font, decltype(TextUtils::fontDeleter)>>
                m_fonts;
};
#endif  //  FONT_H
