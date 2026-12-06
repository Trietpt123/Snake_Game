#ifndef GAME_H
#define GAME_H
# include <bits/stdc++.h>
#include "Snake.h"
using namespace std;
using ll = long long;

class Game {
    private:
        ll width;
        ll length;
        Snake snake;
    public:
        Game();
        void displayMap();
        void renderMap();
        void playGame();
};

#endif