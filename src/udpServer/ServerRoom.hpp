#pragma once

#include "../player/Player.hpp"
#include <array>
class ServerRoom {
private:
  std::array<char, 4> m_roomCode; // example: like jackbox's roomcode "2BX3"
  std::vector<Player> m_playerList;

public:
};
