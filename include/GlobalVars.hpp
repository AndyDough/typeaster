#pragma once

#include <SFML/System/Vector2.hpp>
namespace gv {
const sf::Vector2u windowSize{800, 600};
const sf::Vector2f playAreaSize{sf::Vector2f{500, 300}};
const float hitCircle{50.f};
const sf::Vector2f playerSize{100, 100};
const float playerSpeed{5};
constexpr float playerAcceration{100.f};
} // namespace gv
