#include "Stack.hpp"

void Stack::push(const Coord &_item)
{
    if (topIndex >= MAXVALUE - 1)
        return;
    item[topIndex + 1] = _item;
    topIndex++;
}

bool Stack::isEmpty() const
{
    if (topIndex == -1)
        return true;
    else
        return false;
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
