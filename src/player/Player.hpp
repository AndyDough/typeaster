#pragma once
#include "PlayerConstants.hpp"
#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/System/Vector2.hpp>

class Player : public sf::RectangleShape {
private:
public:
  Player(sf::Vector2f &startingPosition) {
    this->setPosition(startingPosition);
    this->setSize(pc::playerSize);
    this->setFillColor(sf::Color::Red);
  }
};
