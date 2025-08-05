// TestApplication.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <SFML/Graphics.hpp>
#include "CircleMaster.h"
#include "TriangleMaster.h"
#include <string>


int main()
{
    int size = 360;
    int counter = 0;
    x::CircleMaster circleMaster = x::CircleMaster();
    x::TriangleMaster triangleMaster = x::TriangleMaster(950,100,100,100);
  
   // sf::ConvexShape t = 

 
    sf::RenderWindow window(sf::VideoMode({ 1300, 800 }), "Hello");
   
    while (window.isOpen())
    {
        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }

    //   window.clear();
         if (counter > (size -1)) {
            counter = 0;

       }
        // window.draw(circleMaster.getCircle(counter));
        window.draw(triangleMaster.getTriangle(counter,counter,counter));
        counter = counter + 6;
        window.display();
    }
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
