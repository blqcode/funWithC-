#include <iostream>
int main()
{

    for (int i = 0; i <= 5; i++)
    {
        std::cout << i << ",";
    }
    std::cout << "\n";
    for (int i = 0; i <= 5; ++i)
    {
        std::cout << i << ",";
    }
    std::cout << "\n";
    int i = 0;
    while (i <= 5)
    {

        std::cout << i << ",";
        i++;
    }
    std::cout << "\n";
    int c = 0;
    while (c <= 5)
    {
        std::cout << c << ",";
        ++c;
    }
    std::cout << "\n";
    int a = 0;
    while (a <= 5)
    {
        
        std::cout << a++ << ",";
    }
    std::cout << "\n";
    int b = 0;
    while (b <= 5)
    {
       
        std::cout << ++b << ",";
    }
}