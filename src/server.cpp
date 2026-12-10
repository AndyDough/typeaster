#include "udpServer/UDPServer.hpp"
#include <boost/asio/io_context.hpp>
#include <exception>
#include <iostream>

int main() {
  try {
    boost::asio::io_context ioContext;
    UdpServer udpServer{ioContext};
    ioContext.run();
  } catch (std::exception &e) {
    std::cerr << e.what() << '\n';
  }
  return 0;
}
