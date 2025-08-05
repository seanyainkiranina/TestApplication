#pragma once
#include <time.h>
#include <stdlib.h>
#include <random>
#include <SFML/Graphics.hpp>

#pragma once

namespace x {
	class CircleMaster
	{
	private:
		int randomSize;
		int divisor;
		int pos;
		sf::CircleShape firstCircle;
	public:
		CircleMaster();
		sf::CircleShape getCircle(int which);
		float get();
		float getThickness();
		sf::Color getColor();
		float getRadius();
		sf::Vector2f getPosition();
	};

};