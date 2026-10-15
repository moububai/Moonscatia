cmake_minimum_required(VERSION 3.28)

project(Liamvania)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_SCAN_FOR_MODULES ON)
set(CMAKE_BUILD_TYPE Debug)

find_package(SDL2 REQUIRED)
find_package(SDL2_image REQUIRED)
include_directories(${SDL2_INCLUDE_DIR})

add_executable(${PROJECT_NAME})

target_compile_options(${PROJECT_NAME} PRIVATE
    -Wall
    -Wextra
    -Wpedantic
    -Wconversion
    -Wshadow
)

target_sources(${PROJECT_NAME} 
  PUBLIC
    FILE_SET CXX_MODULES
    BASE_DIRS
      ${PROJECT_SOURCE_DIR}/include
      ${PROJECT_SOURCE_DIR}/src
    FILES


target_link_libraries(${PROJECT_NAME}
  PRIVATE
    glad
    SDL2::SDL2
    SDL2::SDL2main
    SDL2_image::SDL2_image
)
