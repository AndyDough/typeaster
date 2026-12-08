#include "GlobalVars.hpp"
#include "player/Player.hpp"
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/RenderWindow.hpp>
#include <SFML/System/Clock.hpp>
#include <SFML/System/Vector2.hpp>
#include <SFML/Window/VideoMode.hpp>
#include <TGUI/Backend/Renderer/SFML-Graphics/CanvasSFML.hpp>
#include <TGUI/Backend/SFML-Graphics.hpp>
#include <TGUI/Color.hpp>
#include <TGUI/TGUI.hpp>
#include <TGUI/Widgets/EditBox.hpp>

int main() {
  sf::RenderWindow window{sf::VideoMode{gv::windowSize}, "Type(F)aster"};
  window.setFramerateLimit(60);

  sf::Clock clock;

  sf::Vector2f screenCenter{sf::Vector2f{gv::windowSize} / 2.0f};

  Player player{screenCenter};

  while (window.isOpen()) {
    window.clear(sf::Color::Black);

    float delta = clock.restart().asSeconds();

    window.draw(player);
    window.display();
  }

  return 0;
}
