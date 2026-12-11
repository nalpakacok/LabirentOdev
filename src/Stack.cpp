#include "Stack.hpp"

void Stack::push(const Coord &_item)
{
    if (topIndex >= MAXVALUE - 1)
        return;
    topIndex++;
    item[topIndex] = _item;
}

bool Stack::isEmpty() const
{
    return (topIndex == -1) ? true : false;
}

void Stack::pop()
{
    if (!isEmpty())
        topIndex--;
}

Coord Stack::top() const
{
    if (!isEmpty())
        return item[topIndex];
    return Coord();
}

void Stack::clear()
{
    topIndex = -1;
}
