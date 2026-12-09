#pragma once
#include <cstdint>
struct PlayerPacketHeader {
  std::uint32_t headerSize;
  std::uint32_t playerID;
  std::uint32_t playerAction;
};

struct ServerPacketHeader {
  std::uint32_t headerSize;
};
