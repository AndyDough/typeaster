#pragma once
#include <cstdint>

enum class PacketID : std::uint32_t {
  roomCreation,
  roomConnection,
  movement,
  typeAttack,
};

struct PacketHeader {
  std::uint32_t packetSize;
  PacketID id;
};
