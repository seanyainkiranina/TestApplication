#include "CircleMaster.h"
#include <random>
#include <cmath>
#include <SFML/Graphics.hpp>

namespace x {

	CircleMaster::CircleMaster() {
		int larger = 0;
		int smaller = 600;
		pos = 0;
		std::random_device rd;
		std::mt19937 gen(rd());
		std::uniform_int_distribution<> distr(10, 6000);
		randomSize = distr(gen);
		divisor = (int)distr(gen);
		if (divisor > randomSize) {
			smaller = randomSize;
			randomSize = divisor;
			divisor = smaller;
		}

	}
	float CircleMaster::getThickness() {
		std::random_device rd;
		std::mt19937 gen(rd());
		std::uniform_int_distribution<> distr(1, 5);
		int numerator = 5;
		return (float)(numerator / distr(gen));
	}
	sf::CircleShape CircleMaster::getCircle(int which) {
		float direction = getThickness();
		if (which == 0) {
			sf::CircleShape shape(get());
			shape.setFillColor(getColor());
			shape.setOutlineColor(getColor());
			shape.setOutlineThickness(getThickness());
			shape.setPosition(getPosition());
			shape.setRadius(getRadius());

			firstCircle = shape;
		}
		else {
			sf::Vector2f vf = firstCircle.getPosition();
			if (direction < 1) {
				vf.y = vf.y + 2;
			}
			else
			{
				if (direction < 2) {
					vf.x = vf.x - 2;

				}
				if (direction > 2 && direction < 3) {
					vf.y = vf.y - 2;
				}
				if (direction > 3) {
					vf.x = vf.x - 2;

				}

			}
			float radius = firstCircle.getRadius();
			radius = radius + ((which+1)/100);
			firstCircle.setRadius(radius);
			firstCircle.setPosition(vf);
			firstCircle.setFillColor(getColor());
		}
		
		return firstCircle;
	}
	float CircleMaster::getRadius(){
		std::random_device rd;
		std::mt19937 gen(rd());
		std::uniform_int_distribution<> distr(1, 100);
		int x = distr(gen);
		return x;
	}
	sf::Vector2f CircleMaster::getPosition() {
		std::random_device rd;
		std::mt19937 gen(rd());
		std::uniform_int_distribution<> distr(0, 800);
		std::uniform_int_distribution<> distx(0, 1300);

		int x = distx(gen);
		int y = distr(gen);

		sf::Vector2f vf = sf::Vector2f((float)x,(float)y);

		return vf;

	}
	sf::Color CircleMaster::getColor() {
		std::random_device rd;
		std::mt19937 gen(rd());
		std::uniform_int_distribution<> distr(0, 255);

		int red = distr(gen);
		int blue  = distr(gen);
		int green = distr(gen);
		sf::Color c;
		c.r = red;
		c.b = blue;
		c.g = green;
		return c;
	}
	float CircleMaster::get() {
			float x;
			x = (float)10 + ((float)(randomSize/divisor) *300);
			return x; 
	}

	};

