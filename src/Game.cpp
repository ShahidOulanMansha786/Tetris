#include "Game.h"


Game::Game() : window(sf::VideoMode(300, 600), "Tetris"){
    window.setFramerateLimit(60);
    window.setSize(sf::Vector2u(300, 600));
}

void Game::run(){
    while(window.isOpen()){
        handleEvents();
        render();
    }
}

void Game::handleEvents(){
    sf::Event event;
    while(window.pollEvent(event)){
        if(event.type == sf::Event::Closed){
            window.close();
        }
    }
}

void Game::render(){
    window.clear(sf::Color::Black);
    board.draw(window);
    window.display();
}