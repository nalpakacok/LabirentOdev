#include "Maze.hpp"
#include <iostream>
#include <fstream>
#include <windows.h>

using namespace std;

bool Maze::isFinished()
{
    if (road.isEmpty() || finishCoord == Coord())
        return false;
    return road.top() == finishCoord;
}

void Maze::drawMap()
{
    HANDLE hOut = GetStdHandle(STD_OUTPUT_HANDLE);
    COORD pos = {0, 0};
    SetConsoleCursorPosition(hOut, pos);

    for (int y = 0; y < HEIGHT; y++)
    {
        for (int x = 0; x < WIDTH; x++)
        {
            cout << map[y][x];
        }
        cout << endl;
    }
}

bool Maze::loadMap()
{
    ifstream mapFile("Harita.txt");

    if (!mapFile.is_open())
    {
        cerr << "Dosya acilamadi!" << endl;
        return false;
    }

    char c;
    int x = 0;
    int y = 0;
    startCoord = Coord();
    finishCoord = Coord();
    road.clear();
    resetMap();
    while (mapFile.get(c))
    {
        if (c == '\n' || c == '\r')
            continue;

        map[y][x] = c;
        if (c == ' ')
        {
            if (y == 0 || x == 0 || y == HEIGHT - 1 || x == WIDTH - 1)
            {
                if (startCoord == Coord())
                {
                    startCoord.setX(x);
                    startCoord.setY(y);
                }
                else if (finishCoord == Coord())
                {
                    finishCoord.setX(x);
                    finishCoord.setY(y);
                }
            }
        }
        x++;
        if (x == WIDTH)
        {
            x = 0;
            y++;
        }
        if (y >= HEIGHT)
            break;
    }

    mapFile.close();

    if (startCoord == Coord() || finishCoord == Coord())
    {
        return false;
    }

    return true;
}

void Maze::resetMap()
{
    for (int y = 0; y < HEIGHT; y++)
    {
        for (int x = 0; x < WIDTH; x++)
        {
            map[y][x] = '#';
        }
    }
}

void Maze::start()
{
    system("cls");
    drawMap();
}