#include <iostream>
#include <SFML/Graphics.hpp>
#include <vector>
#include <string>
#include <algorithm>
#include <random>
#include <chrono>
#include <thread>
#include <cmath>

#include "Defines.hpp"
#include "Helpers.hpp"
#include "Entity.hpp"
#include "Resources.hpp"
#include "Meteor.hpp"
#include "Updater.hpp"





Updater updater;


int main()
{

    sf::RenderWindow window(sf::VideoMode({ (uint32_t)windowX, (uint32_t)windowY }), "Debris", sf::State::Windowed);




    // fps code
    sf::Clock clock;
    int steps = 0;
    float currentTime = 0;
    int fps = 0.f;
    int avgFPS = 0;
    float ms = 0;
    float avgMS = 0;

    // text code
    sf::Font font;
    font.openFromFile("./Assets\\VIRUST.ttf"); // set to the font path


    sf::Text fpsText(font, "60");
    sf::Text msText(font, "0.0166666666s");
    fpsText.setFillColor(sf::Color(0, 255, 0));
    msText.setFillColor(sf::Color(255, 255, 255, 150));
    fpsText.setPosition(sf::Vector2f(5, 5));
    msText.setPosition(sf::Vector2f(5, 35));


    // main loop
    while (window.isOpen())
    {
        if (avgFPS > 60)
        {
            //physicsSolver.AddParticle();
        }


        currentTime = clock.restart().asSeconds();
        fps += 1 / currentTime;
        ms += currentTime;
        elapsedTime += currentTime;

        if (steps == 10)
        {
            avgFPS = fps / steps;
            avgMS = ms / steps;
            fpsText.setString(std::to_string(avgFPS));
            msText.setString(std::to_string(avgMS) + "s");
            fps = 0;
            ms = 0;
            steps = 0;
        }
        steps++;


        while (const std::optional event = window.pollEvent())
        {
            if (event->is<sf::Event::Closed>())
                window.close();
        }



        window.clear();

        window.draw(fpsText);
        window.draw(msText);

        window.display();

        //window.setFramerateLimit(120);
    }
}
