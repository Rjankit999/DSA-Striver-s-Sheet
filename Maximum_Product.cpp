#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {1, -2, 3, 4, -4, -3};
    int n = nums.size();
    int maxi = INT_MIN;
    for (int i = 0; i < n; i++)
    {
        int product = 1;
        for (int j = i; j < n; j++)
        {
            product = product * nums[j];
            maxi = max(maxi, product);
        }
    }
    cout << maxi;
}