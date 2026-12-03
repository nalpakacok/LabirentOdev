#ifndef MAZE_HPP
#define MAZE_HPP
#define HEIGHT 20
#define WIDTH 50
#include "Stack.hpp"

enum Direction
{
    START,
    FINISH,
    DOWN,
    LEFT,
    UP,
    RIGHT
};

class Maze
{
private:
    Stack road;
    char map[HEIGHT][WIDTH];
    Coord startCoord;
    Coord finishCoord;

    bool isFinished();
    void drawMap();
    void resetMap();

public:
    bool loadMap();
    void start();
};

#endif