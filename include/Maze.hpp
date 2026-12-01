#ifndef MAZE_HPP
#define MAZE_HPP
#define HEIGHT 20
#define WIDTH 50
#include"Stack.hpp"

enum Way
{
    UP,
    RIGHT,
    DOWN,
    LEFT
};

class Maze
{
private:
    Stack <HEIGHT*WIDTH> road;
    char map[HEIGHT][WIDTH];
    Coord startCoord;
    Coord finishCoord;

    bool isFinished();
    void drawMap();

public:
    bool loadMap();
    void start();
};

#endif