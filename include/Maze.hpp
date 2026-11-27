#ifndef MAZE_HPP
#define MAZE_HPP
#define HEIGHT 20
#define WIDTH 50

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
    Stack road;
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