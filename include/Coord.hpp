#ifndef COORD_HPP
#define COORD_HPP
#include<iostream>
class Coord
{
    int x;
    int y;
public:
    int getX()const;
    int getY()const;
    void setX(int);
    void setY(int);
};
#endif