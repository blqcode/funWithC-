#include <iostream>
#include <set>
int main()
{
    std::set<int> ascOrderSet = {3, 4, 2, 43, 12, 1, 5, 3, 76, 86, 34, 3, 2};

    for (int i : ascOrderSet)
    {
        std::cout << i << std::endl;
    }
    std::set<int, std::greater<int>> descOrderSet = {3, 4, 2, 43, 12, 1, 5, 3, 76, 86, 34, 3, 2};
    for (int i : descOrderSet)
    {
        std::cout << i << std::endl;
    }

    descOrderSet.insert(21);

    descOrderSet.erase(2);
    //descOrderSet.clear

    for(std::set<int>::iterator itr= descOrderSet.begin();itr!=descOrderSet.end();++itr){
        std::cout<<*itr<<std::endl;
    }
}
/*
by default all elements are arranged in ascending order(meaning a set arranges all elements in an order)and it omits duplicates and equal values
it stores elements that are unique and are ordered
a set value cannot be changed
to use descending order set<int, greater<int>>
*/