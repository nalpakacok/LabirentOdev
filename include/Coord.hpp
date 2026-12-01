#ifndef COORD_HPP
#define COORD_HPP

class Coord
{
    int x = -1;
    int y = -1;

public:
    int getX() const;
    int getY() const;
    void setX(int);
    void setY(int);
    bool operator==(const Coord &_coord) const;
};
#endif