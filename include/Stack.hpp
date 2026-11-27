#ifndef STACK_HPP
#define STACK_HPP
#define ROAD
#include "Coord.hpp"
class Stack
{
    Coord *item;

public:
    void push(Coord);
    void pop();
    Coord top();
    void clear();
    bool is_empty();
    Stack(int);
    
};

#endif