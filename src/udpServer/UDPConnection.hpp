#pragma once
#include "../ErrorChecker.hpp"
#include <SFML/System/Vector2.hpp>
#include <boost/asio/buffer.hpp>
#include <boost/asio/io_context.hpp>
#include <boost/asio/ip/udp.hpp>
#include <memory>
#include <print>

class UdpConnection;
class UdpServer;
using udp = boost::asio::ip::udp;
using sptrUDPC = std::shared_ptr<UdpConnection>;
class UdpConnection : public std::enable_shared_from_this<UdpConnection> {
private:
  sf::Vector2f m_playerPosition;
  udp::endpoint m_endpoint;
  udp::socket m_socket;

  UdpConnection(boost::asio::io_context &io_context, UdpServer *server)
      : m_socket(io_context, udp::endpoint(udp::v4(), 7777)) {
    std::println("Created Socket on port 7777");
  }

public:
  const sf::Vector2f getPlayerPosition() const;
  const udp::endpoint &getUdpEndpoint() const;

  static sptrUDPC create(boost::asio::io_context &io_context,
                         UdpServer *server);

  void startRecieve();
  void handleSend();
};
