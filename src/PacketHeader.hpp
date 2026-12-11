#pragma once
#include <cstdint>
struct PlayerPacketHeader {
  std::uint32_t packetSize;
  std::uint32_t id;
};

struct ServerPacketHeader {
  std::uint32_t packetSize;
  std::uint32_t id;
};
