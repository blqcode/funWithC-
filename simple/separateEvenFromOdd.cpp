#include <iostream>
#include <vector>

std::vector<int> evenOrOdd(const std::vector<int> &nums)
{
    std::vector<int> odd;
    std::vector<int> even;
    for (int i : nums)
    {
        if (i % 2 == 0)
        {
            even.push_back(i);
            continue;
        }
        odd.push_back(i);
    }

    // display even
    std::cout << "Displaying even vector" << std::endl;
    for (int i : even)
    {
        std::cout << i << ", ";
    }
    std::cout << std::endl;
    // display odd
    std::cout << "Displaying odd vector" << std::endl;

    for (int i : odd)
    {
        std::cout << i << ", ";
    }
    return even, odd;
}

int main()
{
    std::vector<int> unordered = {
        1, 2, 3, 12, 43, 2, 1, 3, 34, 65, 54};
    evenOrOdd(unordered);
}