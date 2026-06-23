#pragma once
#include<SFML/Graphics.hpp>

class Board{

    private:
        int grid[20][10];
        int rows;
        int cols;
        int cellSize;
    
    public:
        Board();
        void draw(sf::RenderWindow& window);
};