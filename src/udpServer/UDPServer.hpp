#pragma once
#include "../player/Player.hpp"
#include "UDPConnection.hpp"
#include <boost/asio.hpp>
#include <boost/asio/io_context.hpp>
#include <memory>

using udp = boost::asio::ip::udp;
class UdpServer : public std::enable_shared_from_this<UdpServer> {
private:
  boost::asio::io_context &m_IO;
  std::vector<Player> m_listOfPlayers;
  std::vector<sptrUDPC> m_remoteEndpoints;

public:
  UdpServer(boost::asio::io_context &io_context) : m_IO{io_context} {
    startConnection();
  }

  void startConnection();
  // on Disconnection

  void handleConnection();

  std::vector<sptrUDPC> &getRemoteEndpoints();
};
