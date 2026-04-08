cmake_minimum_required(VERSION 3.10)
project(Gluttonous_Snake)

set(CMAKE_CXX_STANDARD 17)
find_package(SFML 2.5 COMPONENTS graphics window system REQUIRED)

include_directories(include)

add_executable(SnakeGame
    src/main.cpp
    src/Snake.cpp
    src/Food.cpp
    src/Game.cpp
)

target_link_libraries(SnakeGame
    sfml-graphics
    sfml-window
    sfml-system
)