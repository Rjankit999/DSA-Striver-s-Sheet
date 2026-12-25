#include <bits/stdc++.h>
using namespace std;
int main()
{
    int nums[3][3] = {
        {1, 2, 3},
        {4, 0, 6},
        {7, 8, 9}};
    int row, col;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (nums[i][j] == 0)
            {
                row = i;
                col = j;
            }
        }
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
                if (i == row || j == col)
                {
                    nums[i][j] = 0;
                }
        }
    }

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            cout << nums[i][j] << " ,";
        }
        cout << endl;
    }
}