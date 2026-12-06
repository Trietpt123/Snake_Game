
#ifndef SNAKE_H
#define SNAKE_H
# include <bits/stdc++.h>
using namespace std;
using ll = long long;

class Snake {
private:
    ll x, y;

public:
    Snake();
    void moveSnake(char phim);
    void renderSnake();
    int getX();
    int getY();
};

#endif
