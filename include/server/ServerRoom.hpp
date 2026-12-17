#pragma once

#include "../player/Player.hpp"
#include <array>
#include <print>
class ServerRoom {
private:
  std::array<char, 4> m_roomCode; // example: like jackbox's roomcode "2BX3"
  std::vector<Player *> m_playerList;

public:
  ServerRoom(std::array<char, 4> &roomCode) : m_roomCode{roomCode} {
    std::println("created room with roomcode:{}", m_roomCode);
  }

  // join room function

  // leave room function
};
