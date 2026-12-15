#include "UDPServer.hpp"
#include <boost/asio/placeholders.hpp>
#include <functional>
#include <random>
#include <string>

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
}

void UdpServer::handlePacket(boost::system::error_code ec,
                             std::size_t bytesTransfered) {
  checkError(ec);
  PacketHeader header{deserialize(m_buffer)};

  switch (header.id) {
  case PacketID::roomCreation:
    createRoom();
    break;
  case PacketID::roomConnection:
    break;
  case PacketID::movement:
    break;
  case PacketID::typeAttack:
    break;
  default:
    std::cerr << "something went wrong\n";
    break;
  }

  startConnection();
}

void UdpServer::createRoom() {
  static constexpr std::string_view chars{
      "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ"};

  std::random_device rd;
  std::mt19937 gen(rd());
  std::uniform_int_distribution<> pick(0, static_cast<int>(chars.size() - 1));

  // Create room code
  std::string roomCode(4, ' ');
  for (char &c : roomCode) {
    c = chars[pick(gen)];
  }
}
