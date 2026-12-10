#pragma once
#include "../ErrorChecker.hpp"
#include <boost/asio.hpp>
#include <boost/asio/io_context.hpp>
#include <print>

using udp = boost::asio::ip::udp;
class UdpServer {
private:
  // a copy of players and their positiong
  udp::socket m_socket;
  udp::endpoint m_remoteEndpoint;
  std::array<char, 1> m_recvBuffer;

public:
  UdpServer(boost::asio::io_context &io_context)
      : m_socket(io_context, udp::endpoint(udp::v4(), 7777)) {
    startRecieve();
  }

private:
  void startRecieve() {
    m_socket.async_receive_from(
        boost::asio::buffer(m_recvBuffer), m_remoteEndpoint,
        [self = this](boost::system::error_code ec,
                      std::size_t bytesTransfered) {
          checkError(ec);
          std::println("bytes recieved:{}", bytesTransfered);
          self->handleSend();
        });
  }

  void handleSend() {
    std::shared_ptr<std::string> testMessage(
        new std::string("Have recieved input"));
    m_socket.async_send_to(boost::asio::buffer(*testMessage), m_remoteEndpoint,
                           [self = this](const boost::system::error_code &ec,
                                         std::size_t byteTransfered) {
                             checkError(ec);
                             std::println("bytes sent:{}", byteTransfered);
                             self->startRecieve();
                           });
  }
};
