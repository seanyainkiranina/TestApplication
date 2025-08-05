#pragma once
#include <time.h>
#include <stdlib.h>
#include <random>
#include <SFML/Graphics.hpp>
#include <SFML/Graphics/Shape.hpp>



namespace x {
	class PolygonMaster
	{
	public:
		PolygonMaster();
		sf::Shape Get();
	};
};

