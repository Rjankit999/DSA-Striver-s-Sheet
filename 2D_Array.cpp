#include <bits/stdc++.h>
using namespace std;
int main()
{
    int nums[4][4] = {
        {0, 1, 2, 0},
        {3, 0, 5, 2},
        {1, 3, 1, 5},
        {3, 4, 0, 2}};
    int row, col;
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (nums[i][j] == 0)
            {
                row = i;
                col = j;
            }
        }
    }
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (i == row || j == col)
            {
                nums[i][j] = 0;
            }
        }
    }

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cout << nums[i][j] << " ,";
        }
        cout << endl;
    }
}