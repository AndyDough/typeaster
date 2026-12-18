#include "GlobalVars.hpp"
#include "player/Player.hpp"
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Clock.hpp>
#include <SFML/System/Vector2.hpp>
#include <SFML/Window/Event.hpp>
#include <SFML/Window/Keyboard.hpp>
#include <SFML/Window/VideoMode.hpp>
#include <TGUI/Backend/Renderer/SFML-Graphics/CanvasSFML.hpp>
#include <TGUI/Backend/SFML-Graphics.hpp>
#include <TGUI/Color.hpp>
#include <TGUI/TGUI.hpp>
#include <TGUI/Widgets/EditBox.hpp>
#include <boost/asio/io_context.hpp>
#include <boost/asio/ip/udp.hpp>
#include <print>

template <class... Ts> struct Overloaded : Ts... {
  using Ts::operator()...;
};

using udp = boost::asio::ip::udp;

int main(int argc, char *argv[]) {

  try {
    if (argc != 2) {
      std::cerr << "Usage: client <host/ip>\n";
      return 1;
    }
    // Initalizing gui stuff
    sf::RenderWindow window{sf::VideoMode{gv::windowSize}, "Type(F)aster"};
    window.setFramerateLimit(60);
    sf::Clock clock;
    sf::Vector2f screenCenter{sf::Vector2f{gv::windowSize} / 2.0f};
    Player player{screenCenter};

    // // Initalizing udp client-server stuff
    // boost::asio::io_context ioContext;
    // udp::resolver resolver(ioContext);
    //
    // udp::endpoint receiverEndpoint =
    //     *resolver.resolve(udp::v4(), argv[1], "7777").begin();
    //
    // udp::socket socket(ioContext);
    // socket.open(udp::v4());

    while (window.isOpen()) {
      window.clear(sf::Color::Black);

      float delta = clock.restart().asSeconds();
      // Recieve player input
      window.handleEvents(
          [&window](const sf::Event::Closed &closed) { window.close(); },
          [&delta, &player /* &socket, &receiverEndpoint */](
              const sf::Event::KeyPressed &keyPressed) { // typing (a-z)
            if (static_cast<char>(keyPressed.code) + 'a' <= 'z') {
              std::println("Keycode:{:c}",
                           static_cast<char>(keyPressed.code) + 'a');
              switch (keyPressed.code) {
              case sf::Keyboard::Key::W:
                player.movePlayer(Movement::moveForward, delta);
                break;
              case sf::Keyboard::Key::A:
                player.movePlayer(Movement::turnLeft, delta);
                break;
              case sf::Keyboard::Key::D:
                player.movePlayer(Movement::turnRight, delta);
                break;
              default:
                break;
              }
              // std::array<char, 1> sendBuffer = {
              //     static_cast<char>(static_cast<char>(keyPressed.code) +
              //     'a')};
              // socket.send_to(boost::asio::buffer(sendBuffer),
              // receiverEndpoint);
            }
          });

      // Test to recieve data after sending a key press to server
      // std::array<char, 128> recvBuffer;
      // udp::endpoint senderEndpoint;
      // std::size_t len{
      //     socket.receive_from(boost::asio::buffer(recvBuffer),
      //     senderEndpoint)};
      // std::cout.write(recvBuffer.data(), len);
      // Test to recieve data after sending a key press to server

      player.update();

      window.draw(player.getHitBox());
      window.display();
    }

  } catch (std::exception &e) {
    std::cerr << e.what() << '\n';
  }

  return 0;
}
