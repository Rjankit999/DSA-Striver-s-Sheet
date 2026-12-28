#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<vector<int>> matrix = {{1, 2, 3, 4}, {5, 6, 7, 8}, {9, 10, 11, 12}, {5, 6, 7, 8}};
    int n = matrix.size(), m = matrix[0].size();
    int left, right, top, button;
    left = 0,
    top = 0,
    button = m - 1,
    right = n - 1;
    while (top <= button && left <= right)
    {

        for (int i = left; i <= right; i++)
        {
            cout << matrix[top][i] << ", ";
        }
        top++;

        for (int i = top; i <= button; i++)
        {
            cout << matrix[i][right] << ", ";
        }
        right--;

        if (top <= button)
        {
            for (int i = right; i >= left; i--)
            {
                cout << matrix[button][i] << ", ";
            }
            button--;
        }
        if (left <= right)
        {
            for (int i = button; i >= top; i--)
            {
                cout << matrix[i][left] << ", ";
            }
            left++;
        }
    }
}