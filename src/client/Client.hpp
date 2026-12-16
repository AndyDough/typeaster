#pragma once
#include "../udpServer/ServerRoom.hpp"
class Client {
private:
  ServerRoom *m_room;

public:
  Client() : m_room(nullptr) {}

  // A function to point the client to their serverRoom
  void connectToRoom(ServerRoom *sr) { m_room = sr; }
};
