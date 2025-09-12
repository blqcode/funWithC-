#include <iostream>

#include <string>
using namespace std;

int main()
{

    int *arr = new int[5];
    int ent = 0;

    while (true)
    {
        cout << "num: ";
        cin >> arr[ent] ;
        cout<< endl;
        if (cin.fail())
            break;
    }
}