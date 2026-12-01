#ifndef STACK_HPP
#define STACK_HPP
#include "Coord.hpp"
template<int MAXVALUE>
class Stack
{
    Coord item[MAXVALUE];
    int topIndex = -1;

public:
    void push(Coord);
    void pop();
    Coord top();
    void clear();
    bool isEmpty();
    Stack();
};

#endif