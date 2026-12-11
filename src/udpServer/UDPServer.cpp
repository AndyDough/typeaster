#include "UDPServer.hpp"

void UdpServer::startConnection() {
  sptrUDPC remoteConnection{UdpConnection::create(m_IO, this)};
  m_remoteEndpoints.push_back(remoteConnection);
  handleConnection();
}

void UdpServer::handleConnection() { startConnection(); }
