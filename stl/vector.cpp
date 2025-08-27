#include <iostream>
#include <vector>

int mains()
{
    std::vector<int> myVec = {
        5,
        6,
        3,
        6,
        4,
        44,
        4,
        3,
        2,
    };

    // myVec.push_back("123");
    for (int i : myVec)
    {
        std::cout << i << std::endl;
    }
    myVec.at(3) = 1234;
    myVec[6] = 2323;
    myVec.front() = 1;
    myVec.back() = 3456789;

    myVec.pop_back();
}