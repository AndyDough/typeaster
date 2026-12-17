project(typeaster_src)

include_directories(
  ../include
)

find_package(Boost REQUIRED COMPONENTS asio)
find_package(Boost REQUIRED COMPONENTS system)
# find_package(SFML 3 COMPONENTS Graphics REQUIRED)


add_executable(client client.cpp player/Player.cpp player/PlayerConstants.cpp)
target_link_libraries(client PRIVATE
    Boost::asio
    Boost::system
    TGUI::TGUI
    SFML::Graphics
)

add_executable(server server.cpp server/UDPServer.cpp) 
target_link_libraries(server PRIVATE Boost::asio Boost::system)
# add_subdirectory(thirdParty/TGUI EXCLUDE_FROM_ALL SYSTEM)

add_compile_options(
    -g
    -ggdb
    -Wall
    -Wextra
    -Wpedantic
    -Wconversion
    -Wimplicit-fallthrough
)
