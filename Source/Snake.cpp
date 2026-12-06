
#include "Snake.h"

Snake::Snake() {
    x = 5;
    y = 5;
}

void Snake::moveSnake(char phim) {
    if (phim == 'w') {
        y--;
    }
    else if (phim == 's') {
        y++;
    }
    else if (phim == 'a') {
        x--;
    }
    else if (phim == 'd') {
        x++;
    }
}

void Snake::renderSnake() {
    cout << "\033[35m";
    cout << "P";
    cout << "\033[0m";
}

int Snake::getX() {
    return x;
}

int Snake::getY() {
    return y;
}