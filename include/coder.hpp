#pragma once
#include "PacketHeader.hpp"
#include <cstring>

template <typename T>
void serialize(T &dataArray, const PacketHeader &message) {
  std::memcpy(&dataArray[0], &message, sizeof(PacketHeader));
}

template <typename T> PacketHeader deserialize(T &serializedMessage) {
  PacketHeader msg;
  std::memcpy(&msg, &serializedMessage[0], sizeof(PacketHeader));

  return msg;
}
