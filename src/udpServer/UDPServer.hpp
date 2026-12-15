#pragma once
#include "../PacketHeader.hpp"
#include "../coder.hpp"
#include "../player/Player.hpp"
#include "ServerRoom.hpp"
#include "UDPConnection.hpp"
#include <boost/asio.hpp>
#include <boost/asio/io_context.hpp>
#include <cstddef>
#include <memory>
#include <unordered_map>

using udp = boost::asio::ip::udp;
class UdpServer : public std::enable_shared_from_this<UdpServer> {
private:
  boost::asio::io_context &m_IO;
  std::vector<Player> m_listOfPlayers;
  udp::socket m_socket;
  udp::endpoint m_endpoint;
  std::shared_ptr<std::array<unsigned char, 250>> m_buffer;
  std::vector<ServerRoom> m_listOfRooms;
  std::unordered_map<udp::endpoint, Player>
      m_lobby; // key: endpoint, value: Player

public:
  UdpServer(boost::asio::io_context &io_context)
      : m_IO{io_context}, m_socket(io_context, udp::endpoint(udp::v4(), 7777)),
        m_buffer{nullptr} {
    startConnection();
  }

  void startConnection();
  void handlePacket(boost::system::error_code ec, std::size_t bytesTransfered);
  // on Disconnection

  std::vector<sptrUDPC> &getRemoteEndpoints();

private:
  void createRoom();
};
