#include <iostream>
#include <list>
int main()
{
    std::list<int> weapons;
    weapons.push_back(73);
    weapons.push_back(74);
    weapons.push_back(75);
    weapons.push_back(64);
    weapons.push_back(93);
    weapons.push_back(4);
    weapons.push_back(23);
    weapons.push_back(54);

    std::list<int> myNewList;

    for (std::list<int>::iterator itr = weapons.begin(); itr != weapons.end(); itr++)
    {
        // std::cout<<*itr<<std::endl;
    }

    for (std::list<int>::iterator itr = myNewList.begin(); itr != myNewList.end(); itr++)
    {
        std::cout << 1 << std::endl;
    }
    for (int i : weapons)
    {
        std::cout << i << std::endl;
    }
}

/*
    weapons.front()     -> accesses first element
    weapons.back()      -> accesses last element
    weapons.begin()     -> points to the first element
    weapons.end()       -> point to the last plus one element not in the list
    weapons.erase()
    weapons.pop_front() ->removes first element
    weapons.pop_last()  ->removes last element
    weapons.empty()     ->returns boolean acording to whether its empty or not
     

*/