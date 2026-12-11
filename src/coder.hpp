#pragma once
#include "PacketHeader.hpp"
#include <cstring>

template <typename T>
void serialize(T &dataArray, const ServerPacketHeader &message) {
  std::memcpy(&dataArray[0], &message, sizeof(ServerPacketHeader));
}

template <typename T> ServerPacketHeader deserialize(T &serializedMessage) {
  ServerPacketHeader msg;
  std::memcpy(&msg, &serializedMessage[0], sizeof(ServerPacketHeader));

  return msg;
}
