#include "UDPServer.hpp"
#include <boost/asio/placeholders.hpp>
#include <functional>

void UdpServer::startConnection() {
  // create and continually recieve client packages which include:
  //    1. packet length
  //    2. id: tells the server the type of packet it is
  //    3. packet could include: room code, movement commands, typing attacks
  m_buffer = std::make_shared<std::array<unsigned char, 250>>();

  m_socket.async_receive_from(
      boost::asio::buffer(*m_buffer), m_endpoint,
      std::bind(&UdpServer::handlePacket, this,
                boost::asio::placeholders::error,
                boost::asio::placeholders::bytes_transferred));

  // m_socket.async_receive_from(
  //     boost::asio::buffer(*m_buffer), m_endpoint,
  //     [self = this](boost::system::error_code ec, std::size_t
  //     bytesTransfered) {
  //       checkError(ec);
  //       std::println("bytes recieved:{}", bytesTransfered);
  //     });
}

void UdpServer::handlePacket(boost::system::error_code ec,
                             std::size_t bytesTransfered) {
  checkError(ec);
  PacketHeader header{deserialize(m_buffer)};

  switch (header.id) {
  case PacketID::roomConnection:
    break;
  case PacketID::movement:
    break;
  case PacketID::typeAttack:
    break;
  default:
    std::cerr << "something went wrong\n";
  }
}
