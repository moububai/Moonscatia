cmake_minimum_required(VERSION 3.28)

project(Moonscatia)
set(CMAKE_CXX_STANDARD 20)
set(CMAKE_BUILD_TYPE Debug)


find_package(SDL2 REQUIRED)
find_package(SDL2_image REQUIRED)
find_package(SDL2_ttf REQUIRED)
find_package(SDL2_mixer REQUIRED)
include_directories(${SDL2_INCLUDE_DIR})


file (GLOB_RECURSE Foo_SOURCES CONFIGURE_DEPENDS "src/*.cpp")
file (GLOB_RECURSE Foo_HEADERS CONFIGURE_DEPENDS "include/*.h")
add_executable(${PROJECT_NAME} ${Foo_SOURCES} ${Foo_HEADERS})

message(STATUS "Found headers:")
foreach(header ${Foo_HEADERS})
    message(STATUS "  ${header}")
endforeach()

message(STATUS "Include directories:")
foreach(dir ${Foo_INCLUDE_DIRS})
    message(STATUS "  ${dir}")
endforeach()


set(Foo_INCLUDE_DIRS "")
foreach (_headerFile ${Foo_HEADERS})
    get_filename_component(_dir ${_headerFile} DIRECTORY)
    list (APPEND Foo_INCLUDE_DIRS ${_dir})
endforeach()
list (REMOVE_DUPLICATES Foo_INCLUDE_DIRS)

target_include_directories(${PROJECT_NAME} PRIVATE ${Foo_INCLUDE_DIRS})

target_compile_options(${PROJECT_NAME} PRIVATE
    -Wall
    -Wextra
    -Wpedantic
    -Wconversion
    -Wshadow
)

target_link_libraries(${PROJECT_NAME}
  PRIVATE
    SDL2::SDL2
    SDL2::SDL2main
    SDL2_image::SDL2_image
    SDL2_ttf::SDL2_ttf
    SDL2_mixer::SDL2_mixer
)
