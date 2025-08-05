#pragma once
#include <time.h>
#include <stdlib.h>
#include <random>
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/ConvexShape.hpp>

namespace x {
	class TriangleMaster
	{
	private:
		sf::Vector2f start;
		float length;
		float bb;
	public:
		TriangleMaster(float x,float y,float len,float b);
		sf::ConvexShape getTriangle(int d,float x,float y);
	};
};

