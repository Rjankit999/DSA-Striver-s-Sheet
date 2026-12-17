#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {3, 7, 11, 15, 3, 6};
    int target = 6;
    sort(nums.begin(), nums.end());

    int i = 0, j = nums.size() - 1;
    while (i <= j)
    {
        if (nums[i] + nums[j] > target)
        {
            j--;
        }
        else if (nums[i] + nums[j] < target)
        {
            i++;
        }
        else
        {
            cout << nums[i] << "+" << nums[j] << "=" << i << "," << j;
            return 0;
        }
    }
}