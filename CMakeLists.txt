cmake_minimum_required(VERSION 3.16)
project(typeaster LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 23)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_EXPORT_COMPILE_COMMANDS ON)

find_package(Boost REQUIRED COMPONENTS asio)
find_package(Boost REQUIRED COMPONENTS system)
find_package(SFML 3 COMPONENTS Graphics REQUIRED)

add_executable(client src/client.cpp src/player/Player.cpp src/player/PlayerConstants.cpp)
target_link_libraries(client PRIVATE
    Boost::asio
    Boost::system
    TGUI::TGUI
    SFML::Graphics
)

add_executable(server src/server.cpp)
    target_link_libraries(server PRIVATE Boost::asio Boost::system)

add_subdirectory(thirdParty/TGUI EXCLUDE_FROM_ALL SYSTEM)

add_compile_options(
    -g
    -ggdb
    -Wall
    -Wextra
    -Wpedantic
    -Wimplicit-fallthrough
)
