#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {1, 2, 3, 4, 5, 6, 2};
    int k = 9;
    for (int i = 0; i < nums.size(); i++)
    {
        for (int j = i + 1; j < nums.size(); j++)
        {
            if (nums[i] + nums[j] == k)
            {
                cout << "[" << i << "," << j << "]";
            }
        }
    }
}