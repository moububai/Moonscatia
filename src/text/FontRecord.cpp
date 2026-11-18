//  Copyright 2026 Moububai

#include "FontRecord.h"

#include <stdexcept>
#include <format>
#include <iostream>

//  change to determine based on OS
static constexpr char m_pathSeperator{'/'};
static constexpr char m_fileTypeSeperator{'.'};

FontRecord &FontRecord::getInstance() {
    static FontRecord fontRecord;
    return fontRecord;
}

void FontRecord::loadFont(const std::string &pathname) {
    m_fonts.push_back(Font(pathname));

    auto start = pathname.find_last_of(m_pathSeperator);
    auto end = pathname.find_last_of(m_fileTypeSeperator);
    std::string fontname(pathname.begin() + 1 + start, pathname.end());

    std::cout << "ADDED :" << fontname << std::endl;
    m_fontLocation.insert({fontname, m_fonts.size() - 1});
}

TTF_Font *FontRecord::getFont(const std::string &fontname, const std::int32_t size) {
    if (!m_fontLocation.contains(fontname)) {
        throw std::logic_error(std::format("Call to invalid font name {}",
                fontname));
    }
    return m_fonts.at(m_fontLocation.at(fontname)).getFont(size);
}
