//  Copyright 2026 Moububai

#include "Font.h"

#include <stdexcept>
#include <format>

Font::Font(const std::string &pathname) :
    m_pathname{pathname} {}

TTF_Font *getFont(const std::int32_t size) {
    if (map.contains(size)) {
        return map.at(size);
    }

    auto font = std::make_unique<TTF_Font, decltype(TextUtils::fontDeleter)>
            (TTF_OpenFont(m_pathname, size));

    if (!font) {
        throw std::runtime_error(std::format("Font failed to load : {}\n"
                    "SDL TTF error : {}", m_pathname, TTF_GetError()));
    }

    m_fonts.insert({size, std::move(font)});
    return m_fonts.at(size).get();
}
