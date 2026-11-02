//  Copyright 2026 Moububai
#ifndef  COORDINATES_H
#define  COORDINATES_H

#include <cstdio>
#include <cmath>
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
template <typename T, std::size_t N = 2>
struct Coordinte {
    double angle{};
    std::array<T, N> distance{};
};
}

//  Only defined for N = 2, change later
template <typename T, std::size_t N = 2>
Cartseian::Vector<T, N> PolarToCartesian(Polar::Coordinate coordinate) {
    Cartesian::Vector<T, N> vec{};

    vec.at(Cartesian::X) = r * std::cos(coordinates.angle);
    vec.at(Cartesian::Y) = r * std::sin(coordinates.angle);
    return vec;
}

template <typename  T, std::size_t N = 2> 
Cartesian::Vector<T, N> addCartesian(const Cartesian::Vector<T, N> &left,
        const Cartesian::Vector<T, N> &right) {
    Cartesian::Vector<T, N> vec{};

    for (std::int32_t i{}; i < N; ++i) {
        vec.at(i) = left.at(i) + right.at(i);
    }
    return vec;
}

#endif  //  COORDINATES_H
