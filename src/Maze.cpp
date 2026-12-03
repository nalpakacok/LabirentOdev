#include "Maze.hpp"
#include <iostream>
#include <fstream>
#include <windows.h>
#include <chrono>
#include <iomanip>

using namespace std;

const char DirChr[] = {'S', 'F', 'v', '<', '^', '>'}; // START, FINISH, DOWN, LEFT, UP, RIGHT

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
        cout << "\n";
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
    auto startTime = chrono::steady_clock::now();

    Coord currentCoord = startCoord;

    road.push(currentCoord);
    map[currentCoord.getY()][currentCoord.getX()] = DirChr[START];

    drawMap();

    while (!isFinished() && !road.isEmpty())
    {
        if (currentCoord.getX() + 1 < WIDTH && map[currentCoord.getY()][currentCoord.getX() + 1] == ' ')
        {
            currentCoord.setX(currentCoord.getX() + 1);
            road.push(currentCoord);
            map[currentCoord.getY()][currentCoord.getX()] = DirChr[RIGHT];
        }
        else if (currentCoord.getY() + 1 < HEIGHT && map[currentCoord.getY() + 1][currentCoord.getX()] == ' ')
        {
            currentCoord.setY(currentCoord.getY() + 1);
            road.push(currentCoord);
            map[currentCoord.getY()][currentCoord.getX()] = DirChr[DOWN];
        }
        else if (currentCoord.getX() - 1 >= 0 && map[currentCoord.getY()][currentCoord.getX() - 1] == ' ')
        {
            currentCoord.setX(currentCoord.getX() - 1);
            road.push(currentCoord);
            map[currentCoord.getY()][currentCoord.getX()] = DirChr[LEFT];
        }
        else if (currentCoord.getY() - 1 >= 0 && map[currentCoord.getY() - 1][currentCoord.getX()] == ' ')
        {
            currentCoord.setY(currentCoord.getY() - 1);
            road.push(currentCoord);

            map[currentCoord.getY()][currentCoord.getX()] = DirChr[UP];
        }
        else
        {
            map[road.top().getY()][road.top().getX()] = '.';
            road.pop();
            if (road.isEmpty())
                break;
            currentCoord = road.top();
        }

        if (isFinished())
            map[currentCoord.getY()][currentCoord.getX()] = DirChr[FINISH];

        drawMap();
    }

    auto endTime = chrono::steady_clock::now(); // Süreyi durdur
    chrono::duration<double> elapsed = endTime - startTime;

    if (road.isEmpty())
        cout << "Cikis Bulunamadi!" << endl;
    else
        cout << "Basariyla Labirent Bitti." << endl;

    cout << fixed << setprecision(2)
         << "Gecen sure: " << elapsed.count() << " saniye" << endl;
}