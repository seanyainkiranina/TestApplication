#include "TriangleMaster.h"

namespace x {
	TriangleMaster::TriangleMaster(float x,float y,float len,float b)
	{
		start = sf::Vector2f(x, y);
		length = len;
		bb = b;

	};
	sf::ConvexShape TriangleMaster::getTriangle(int d,float x,float y) {
		sf::ConvexShape polygon = sf::ConvexShape();
		polygon.setPointCount(4);
	
		start.y = start.y - y;
		start.x = start.x - y;


		polygon.setPoint(0, { start.x,start.y });
		polygon.setPoint(1, { start.x + bb, start.y + length });
		polygon.setPoint(2, { start.x - bb, start.y + length });
		polygon.setPoint(3, { start.x,start.y });
		polygon.setFillColor(sf::Color::Black);
		polygon.move({ x,y });
		polygon.setOutlineColor(sf::Color::White);
		polygon.setOutlineThickness(1);
		polygon.setRotation(sf::degrees(d));
	
		return polygon;

	};
}
