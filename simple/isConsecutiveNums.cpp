#include <iostream>
#include <vector>
#include <algorithm>

bool isConsecutiveList(const std::vector<int> &nums)
{

    // creating a copy of the vector
    std::vector<int> sNumList = nums;
    // sorting the numlist
    sort(sNumList.begin(), sNumList.end());

    /*removing duplicates
    int dupl;
    for (std::vector<int>::iterator itr = numList.begin(); itr != numList.end(); itr++)
    {

        if (*itr == dupl)
        {
            std::cout << dupl << std::endl;
        }
        dupl = *itr - 1;
    }*/

    for (int i = 0; i < sNumList.size(); i++)

    {
        if(i==0){
            continue;
        }
        if (sNumList[i] == sNumList[i - 1])
        {
            // sNumList.erase();
            // std::cout << sNumList[i] << std::endl;
            return false;
        }
       // std::cout << "_____________________" << std::endl;

        if (  sNumList[i - 1] + 1  != sNumList[i])
        {
            //std::cout << i<< std::endl;
            return false;
        }
    }
   // std::cout << "_____________________" << std::endl;

    return true;

    /*
    for testing
    for (int i : sNumList)
    {
        std::cout << i << std::endl;
    }*/
}

int main()
{
    std::vector<int> numList = { 1,2,3};
    std::cout << isConsecutiveList(numList) << std::endl;

    std::cout << "_____________________" << std::endl;
    std::vector<int> numList1 = { 1,2,3,5};
    std::cout << isConsecutiveList(numList1) << std::endl;
    std::cout << "_____________________" << std::endl;
    std::vector<int> numList2 = { 4,2,3,1};
    std::cout << isConsecutiveList(numList2) << std::endl;

}
/*
consecutive numbers
-------------------
first sort : using the sort method in the algorithm library
second remove duplicates in the vector
check for consective numbers: the difference between adjecent numbers should be 1


*/