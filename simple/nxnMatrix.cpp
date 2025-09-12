#include <iostream>
#include <vector>

void nXnMatrix(int n)
{
    std::vector<std::vector<int>> matrix(n, std::vector<int>(n));

    // input elements

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            matrix[i][j] = i * j;
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            std::cout << matrix[i][j] << ", ";
        }
        std::cout << std::endl;
    }
}

int main()
{
    nXnMatrix(5);
}

/*
how to declare two dimensional array

vector<vector<int>> name(RawSize,vector(ColSize));
*/