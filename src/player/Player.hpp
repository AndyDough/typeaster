#pragma once
#include "PlayerConstants.hpp"
#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/System/Vector2.hpp>
#include <string>

enum class moveDirections { MOVE_UP, MOVE_LEFT, MOVE_RIGHT, MOVE_DOWN };

class Player : public sf::RectangleShape {
private:
public:
  Player(sf::Vector2f &startingPosition) {
    this->setPosition(startingPosition);
    this->setSize(pc::playerSize);
    this->setFillColor(sf::Color::Red);
  }

  // Handle move function
  void movePlayer(moveDirections direction) {
    switch (direction) {
    case moveDirections::MOVE_UP:
      this->move({0, pc::playerSpeed});
      break;
    case moveDirections::MOVE_DOWN:
      this->move({0, -pc::playerSpeed});
      break;
    case moveDirections::MOVE_RIGHT:
      this->move({pc::playerSpeed, 0});
      break;
    case moveDirections::MOVE_LEFT:
      this->move({-pc::playerSpeed, 0});
      break;
    }
  }
};
