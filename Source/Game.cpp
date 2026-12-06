# include "Game.h"
#include <conio.h>
# include <bits/stdc++.h>
using namespace std;

Game::Game(){
    width = 40;
    length = 20;
}

void Game::displayMap(){
    cout << "\033[1;32m";
    cout << "===============SNAKE GAME===============" << endl;
    cout << "\033[0m";
    cout << "\033[33m";
    cout << "1. Start Game" << endl;
    cout << "2. Exit" << endl;
    int choice;
    cout << "Enter your choice: ";
    cout << "\033[0m";
    cin >> choice;
    if(choice == 1){
        renderMap();
    } else if(choice == 2){
        exit(0);
    } else {
        cout << "\033[31m";
        cout << "Try again please!!!!!" << endl;
        cout << "\033[0m";
        playGame();
    }
}

void Game::renderMap() {
    for (int i = 0; i < length + 2; i++) {
        for (int j = 0; j < width + 2; j++) {
            if (i == 0 || i == length + 1 ||j == 0 || j == width + 1) {
                cout << "\033[36m";
                cout << "#";
                cout << "\033[0m";
            }
            else if (j == snake.getX() && i == snake.getY()) {
                snake.renderSnake();
            }
            else {
                cout << " ";
            }
        }
        cout << endl;
    }
}

void Game::playGame() {
    char phim;
    while (true) {
        renderMap();
        cout << endl;
        cout << "WASD: Move | ESC: Exit";
        phim = _getch();
        if (phim == 27) {
            break;
        }
        snake.moveSnake(phim);
    }
}