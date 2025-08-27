#include <iostream>
#include <deque>

int main()
{
    std::deque<int> myDeque = {
        1, 3, 5, 4, 2, 6, 8, 8};

    for (int i : myDeque)
    {
        std::cout << i << std::endl;
    }
    // using iterator
    for (std::deque<int>::iterator itr = myDeque.begin(); itr != myDeque.end(); ++itr)
    {
        std::cout << *itr << std::endl;
    }
}
/*
it is Double Ended queue
it is more flexible than a queue add and removes from both ends top and bottom
i can access elements of a deque by their index myDeque[index]

mydeque.front()
mydeque.back()
mydeque.at(index)->access an item at an index.It is  prefered over mydeque[index] coz it through an error if index is out of bounds
mydeque.push_back()
mydeque.push_front()
mydeque.pop_back()
mydeque.pop_front()
mydepue.size()


*/