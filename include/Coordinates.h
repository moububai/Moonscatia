//  Copyright 2026 Moububai
#ifndef  COORDINATES_H
#define  COORDINATES_H

#include <cstdio>
#include <array>

namespace Cartesian {
enum Axis : std::size_t {
    X = 0,
    Y = 1,
    Z = 2,
    W = 3
};

template <typename T, std::size_t N = 2>
using Vector = std::array<T, N>;

//  Refactor later to properly handle bigger numbers if needed
template <typename T, std::size_t N>
T distance(const Vector<T, N> &start, const Vector2D<T, N> &end) {
    T answer{};
    for (auto i = 0; i < N; ++i) {
        answer += std::pow(2, end[i] - start[i]);
    }
    return std::sqrt(answer);
}

//  angle formula later if needed
}

//  Need translation between Cartesian and Polar
namespace Polar {
template <typename T, std::size N = 2>
struct Coordinte {
    double angle{};
    std::array<T, N> distance{};
};
}
#endif  //  COORDINATES_H
