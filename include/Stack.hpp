#ifndef STACK_HPP
#define STACK_HPP
#include "Coord.hpp"
template <int MAXVALUE>
class Stack
{
    Coord item[MAXVALUE];
    int topIndex = -1;

public:
    void push(const Coord &);
    void pop();
    Coord top() const;
    void clear();
    bool isEmpty() const;
};

#endif