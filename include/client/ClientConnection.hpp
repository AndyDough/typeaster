#pragma once
#include "../server/ServerRoom.hpp"
class ClientConnection {
private:
  ServerRoom *m_room;

public:
  ClientConnection() : m_room(nullptr) {}

  // A function to point the client to their serverRoom
  void connectToRoom(ServerRoom *sr) { m_room = sr; }
};
