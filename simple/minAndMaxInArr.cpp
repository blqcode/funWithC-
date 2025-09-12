#include <iostream>
#include <math.h>
#include <stdlib.h>

// int maxAndminElem(int arr[])
// {
//     for(int i =0;i<arr.length;i++)
// {

// }}
int minAndMax()
{

    int n = 10;

    int *arr = new int[n];

    for (int i = 0; i < n; i++)
    {
        /*while(1000>rand()){

        }*/
        arr[i] = rand();
        std::cout << arr[i] << ", ";
    }
    int minVal = arr[0];
    int maxVal = arr[0];
    for (int i = 0; i < n; i++)
    {
        if (minVal > arr[i])
        {
            minVal = arr[i];
        }
        if (maxVal < arr[i])
        {
            maxVal = arr[i];
        }
    }

    std::cout << "Minimum value:" << minVal << " Maximum value:" << maxVal << std::endl;
    delete arr;
    arr = NULL;
    return minVal, maxVal;
}

int main()
{
    minAndMax();
}