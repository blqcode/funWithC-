#include <iostream>
#include <queue>

int main()
{
    std::queue<int> myQueue;
    myQueue.push(1);
    myQueue.push(2);
    myQueue.push(3);
    myQueue.push(4);
    myQueue.push(5);
    myQueue.push(6);
    myQueue.front() = 21;
    myQueue.back() = 61;

    myQueue.pop();
    myQueue.size();
    myQueue.empty();
}
/*
elements are added to the end and removed from the front
*/