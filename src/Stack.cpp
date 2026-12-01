#include "Stack.hpp"
template <int MAXVALUE>
void Stack<MAXVALUE>::push(const Coord &_item)
{
    if (topIndex >= MAXVALUE - 1)
        return;
    item[topIndex + 1] = _item;
    topIndex++;
}
template <int MAXVALUE>
bool Stack<MAXVALUE>::isEmpty() const
{
    if (topIndex == -1)
        return true;
    else
        return false;
}
template <int MAXVALUE>
void Stack<MAXVALUE>::pop()
{
    if (!isEmpty())
        topIndex--;
}
template <int MAXVALUE>
Coord Stack<MAXVALUE>::top() const
{
    if (!isEmpty())
        return item[topIndex];
    return Coord();
}
template <int MAXVALUE>
void Stack<MAXVALUE>::clear()
{
    topIndex = -1;
}
