//  Copyright 2026 Moububai

#include "Font.h"

#include <stdexcept>
#include <format>

Font::Font(const std::string &pathname) :
    m_pathname{pathname} {}

TTF_Font *Font::getFont(const std::int32_t size) {
    if (m_fonts.contains(size)) {
        return m_fonts.at(size).get();
    }

    auto font = std::unique_ptr<TTF_Font, decltype(TextUtils::fontDeleter)>
            (TTF_OpenFont(m_pathname.c_str(), size));

    if (!font) {
        throw std::runtime_error(std::format("Font failed to load : {}\n"
                    "SDL TTF error : {}", m_pathname, TTF_GetError()));
    }

    m_fonts.insert({size, std::move(font)});
    return m_fonts.at(size).get();
}
