#include "Board.h"

Board::Board(){
    rows = 10;
    cols = 20;
    cellSize = 60;

    for(int r = 0; r < rows; r++){
        for(int c = 0; c < cols; c++){
            grid[r][c] = 0;
        }
    }
}

void Board::draw(sf::RenderWindow& window){
    sf::RectangleShape cell(sf::Vector2f(cellSize - 1, cellSize - 1));

    for(int r = 0; r < rows; r++){
        for(int c = 0; c < cols; c++){
            if(grid[r][c] == 0){
                cell.setFillColor(sf::Color(40, 40, 40));
            }else{
                cell.setFillColor(sf::Color::Cyan);
            }

            cell.setPosition(c * cellSize, r * cellSize);
            window.draw(cell);
        }
        
    }
}