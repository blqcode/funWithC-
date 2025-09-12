#include <iostream>
#include <algorithm>
#include <stdlib.h>

void mergeTwoSortedArr()
{
    int n = 19;
    int *arr1 = new int[n];
    int *arr2 = new int[n];
    int *mergedArr = new int[n * 2];
    for (int i = 0; i < n; i++)
    {
        arr1[i] = rand();
    }
    for (int i = 0; i < n; i++)
    {
        arr2[i] = rand();
    }
    for (int i = 0; i < n; i++)
    {
        mergedArr[i] = arr1[i];
        mergedArr[n+i]=arr2[i];
    }
    std::sort(mergedArr, mergedArr+2*n);
    for(int i=0; i<n*2;i++){
    std::cout<<mergedArr[i]<<", ";}

    delete mergedArr;
    delete arr1;
    delete arr2;
    arr1=NULL;
    arr2=NULL;
    mergedArr=NULL;
}
int main(){
    mergeTwoSortedArr();
}
/*

i had forgotten that sort takes in pointer to the first element and pointer to the last+1*/