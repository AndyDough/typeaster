#pragma once
#include "GlobalVars.hpp"
#include <SFML/Graphics/CircleShape.hpp>
#include <SFML/Graphics/Color.hpp>
#include <SFML/Graphics/Rect.hpp>
#include <SFML/Graphics/RectangleShape.hpp>
#include <SFML/System/Vector2.hpp>

enum class Movement { moveForward, turnLeft, turnRight, decelerate };

class Player {
private:
  sf::CircleShape m_hitbox;
  sf::Vector2f m_velocity;
  sf::Vector2f m_acceleration;
  float m_scale;
  float m_size;
  sf::Vector2f m_position;

public:
  Player(sf::Vector2f &startingPosition)
      : m_position{startingPosition}, m_scale{1.0f}, m_size{gv::hitCircle} {
    m_hitbox.setPosition(startingPosition);
    m_hitbox.setRadius(m_size);
    m_hitbox.setFillColor(sf::Color::Red);
  }

  // Handle move function, W to move forward, a and d to turn left and right
  void movePlayer(Movement direction, float frameTime) {
    using namespace sf::Literals;
    sf::Vector2f unitVector{(m_velocity.lengthSquared() == 0)
                                ? sf::Vector2{1.f, 1.f}.normalized()
                                : m_velocity.normalized()};
    switch (direction) {
    case Movement::moveForward:
      m_velocity =
          unitVector * (m_velocity.length() + gv::playerAcceration) * frameTime;
      break;
    case Movement::turnLeft:
      m_velocity = m_velocity.rotatedBy(-90_deg * frameTime);
      break;
    case Movement::turnRight:
      m_velocity = m_velocity.rotatedBy(90_deg * frameTime);
      break;
    case Movement::decelerate:
      m_velocity =
          unitVector * (m_velocity.length() - gv::playerAcceration) * frameTime;
      break;
    }
  }

  const sf::CircleShape &getHitBox() { return m_hitbox; }

  void draw();
  void update() { m_hitbox.move(m_velocity); };
};
