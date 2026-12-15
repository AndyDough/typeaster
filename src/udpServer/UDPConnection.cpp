#include "UDPConnection.hpp"

const sf::Vector2f UdpConnection::getPlayerPosition() const {
  return m_playerPosition;
}
const udp::endpoint &UdpConnection::getUdpEndpoint() const {
  return m_endpoint;
}

sptrUDPC UdpConnection::create(boost::asio::io_context &io_context,
                               UdpServer *server) {
  std::println("Creating a new UDPC Create() is called");
  return sptrUDPC(new UdpConnection(io_context, server));
};

void UdpConnection::startRecieve() {
  auto recvBuffer = std::make_shared<std::array<unsigned char, 8>>();
  m_socket.async_receive_from(
      boost::asio::buffer(*recvBuffer), m_endpoint,
      [self = shared_from_this()](boost::system::error_code ec,
                                  std::size_t bytesTransfered) {
        checkError(ec);
        std::println("bytes recieved:{}", bytesTransfered);
        self->handleSend();
      });
}

void UdpConnection::handleSend() {
  // Send back the new position of the player who sent their movement input
  std::shared_ptr<std::string> testMessage(
      new std::string("Have recieved input"));
  m_socket.async_send_to(boost::asio::buffer(*testMessage), m_endpoint,
                         [self = this](const boost::system::error_code &ec,
                                       std::size_t byteTransfered) {
                           checkError(ec);
                           std::println("bytes sent:{}", byteTransfered);
                           self->startRecieve();
                         });
}
