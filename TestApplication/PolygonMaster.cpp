#include "PolygonMaster.h"


namespace x {

		PolygonMaster::PolygonMaster()
		{
			
		};
		sf::ConvexShape Get() {
			sf::ConvexShape polygon;
			polygon.setPointCount(6);
			polygon.setPoint(0, sf::Vector2f(0.f, 0.f));
			polygon.setPoint(1, sf::Vector2f(50.f, 0.f));
			polygon.setPoint(2, sf::Vector2f(50.f, 50.f));
			polygon.setPoint(3, sf::Vector2f(0.f, 100.f));
			polygon.setPoint(4, sf::Vector2f(-50.f, 50.f));
			polygon.setPoint(5, sf::Vector2f(-50.f, 0.f));
			return polygon;
		};
}
