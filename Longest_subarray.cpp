#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x = 5, maxi = INT_MIN;
    vector<int> nums = {1, 2, 3,0, 1, 1, 1, 4, 2, 3};
    int n = nums.size();
    for (int i = 0; i < n; i++)
    {
        for (int j = i; j < n; j++)
        {
            int sum = 0;
            for (int k = i; k <= j; k++)
            {
                sum += nums[k];
            }
           
            if (x == sum)
            {
                maxi = max(maxi, (j - i + 1));
            }
        }
    }
    cout<<maxi;
}