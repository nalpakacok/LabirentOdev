#include <iostream>
#include "Maze.hpp"

using namespace std;

int main()
{
    Maze maze;

    if (maze.loadMap())
    {
        maze.start();
    }

    return 0;
}