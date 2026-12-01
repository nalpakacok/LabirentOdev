#include "Coord.hpp"

int Coord::getX() const
{
    return x;
}

int Coord::getY() const
{
    return y;
}

void Coord::setX(int _x)
{
    x = _x;
}

void Coord::setY(int _y)
{
    y = _y;
}

bool Coord::operator==(const Coord &_coord) const
{
    return ((this->getX() == _coord.getX()) && (this->getY() == _coord.getY())) ? true : false;
}
