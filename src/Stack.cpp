#include "Stack.hpp"
template <int MAXVALUE>
void Stack<MAXVALUE>::push(Coord _item)
{
    if (topIndex >= MAXVALUE - 1)
        return;
    item[topIndex + 1] = _item;
    topIndex++;
}
template <int MAXVALUE>
bool Stack<MAXVALUE>::isEmpty()
{
    if (topIndex == -1)
        return true;
    else
        return false;
}
template <int MAXVALUE>
void Stack<MAXVALUE>::pop()
{
    if (isEmpty())
        topIndex--;
    else
        return;
}
template <int MAXVALUE>
Coord Stack<MAXVALUE>::top()
{
    return item[topIndex];
}
template <int MAXVALUE>
void Stack<MAXVALUE>::clear()
{
    topIndex = -1;
}