#include <bits/stdc++.h>
#include <vector>
int main()
{
    std::vector<int> hello = {23, 53, 43, 12, 4, 2, 212, 1};

    make_heap(hello.begin(), hello.end());

    // hello.front() method returns the front element in the heap which is also the maximum element
    std::cout << "hello.front(): " << hello.front() << std::endl;

    // heap can be accessed in the same way as a vector using indexes

    for (int i = 0; i < hello.size(); i++)
    {
        std::cout << hello[i] << ", ";
    }
    std::cout << std::endl;
    //adding an element to the heap
    hello.push_back(70);
    //resort it again
    push_heap(hello.begin(),hello.end());

    
    std::cout << std::endl;
    for (int i : hello)
    {
        std::cout << i << ", ";
    }
    std::cout << std::endl;
    // for(std::hello<int>::iterator itr=hello.begin();)

    //pop_heap(hello.begin(),hello.end()) doesn't removes the biggest element which is at the top but instead takesit to the bottom 
    pop_heap(hello.begin(),hello.end());

    for (int i : hello)
    {
        std::cout << i << ", ";
    }
    std::cout << std::endl;
    pop_heap(hello.begin(),hello.end());

    for (int i : hello)
    {
        std::cout << i << ", ";
    }
    std::cout << std::endl;

    //sorting a heapin ascending order
    sort_heap(hello.begin(),hello.end());
    for(int i : hello){
        std::cout<<i<<", ";
    }
    std::cout<<std::endl;

    //sort heap in descending order
    sort_heap(hello.rbegin(),hello.rend());
    for(int i : hello){
        std::cout<<i<<", ";
    }
    //TODO: learn heap iterator

    

}
/*
NB:
    I don't yet know what happens when there are two or more elements that are equal coz the program behaves different from what is expect if there are no
    I don't yet know how to use iterator to pass through it but i will learn it

    */