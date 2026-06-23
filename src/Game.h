#pragma once
#include "Board.h"
#include <SFML/Graphics.hpp>
#include <iostream>

class Game{
    private:
        sf::RenderWindow window;
        Board board;

    public:
        Game();
        void run();
    
    private:
        void handleEvents();
        void render();
};