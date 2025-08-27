#include <iostream>
#include <algorithm>
#include <vector>
int main()
{
    std::vector<int> myVector = {
        10,
        21,
        4,
        21,
        2,
        5,
        32,
        3,
    };
    // sort takes two arguments myvector.begin(),myvector.end. If you want to reverse the order it takes myvector.rbegin(),myvector.rend()

    sort(myVector.begin(), myVector.end());
    for (std::vector<int>::iterator itr = myVector.begin(); itr != myVector.end(); itr++)
    {
        std::cout << *itr << std::endl;
    }
    std::cout << "_________________________________" << std::endl;
    sort(myVector.rbegin(), myVector.rend());
    for (std::vector<int>::iterator itr = myVector.begin(); itr != myVector.end(); itr++)
    {
        std::cout << *itr << std::endl;
    }
    std::cout << "_________________________________" << std::endl;

    // find takes 3 elements myvector.begin(),myvector.end,value as start and end iteratorif not found returns a gabbage value

    auto itr = find(myVector.begin(), myVector.end(), 132);
    auto itr1 = find(myVector.begin(), myVector.end(), 3);
    auto itr2 = find(myVector.begin(), myVector.end(), 32);
    std::cout << "_________________________________" << std::endl;

    std::cout << *itr << std::endl;
    std::cout << *itr1 << std::endl;
    std::cout << *itr2 << std::endl;
    std::cout << "_________________________________" << std::endl;

    auto itr3 = upper_bound(myVector.begin(), myVector.end(), 21); // searches for the first element greater than the element given
    std::cout << *itr3 << std::endl;
    auto itr4 = min_element(myVector.begin(), myVector.end()); // finds the minimum variable in the data structure
    std::cout << *itr4 << std::endl;
    auto itr5 = max_element(myVector.begin(), myVector.end()); // finds the maaximum element
    std::cout << *itr2 << std::endl;
    std::cout << "_________________________________" << std::endl;

    // coping vector elements to another vector
    std::vector<int> copiedVec(8);
    copy(myVector.begin(), myVector.end(), copiedVec.begin());

    for (auto i : copiedVec)
    {
        std::cout << i << std::endl;
    }
    std::cout << "__________________________________"<< std::endl;

    //fill edits all element in the vector to the value provided
    fill(copiedVec.begin(),copiedVec.end(),1);
    for(int i :copiedVec){
        std::cout << i << std::endl;
    }
}