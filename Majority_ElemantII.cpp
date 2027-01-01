#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {1, 2, 1, 1, 2, 2,4,4,4};
    int n = nums.size();
    vector<int> ans;
    for (int i = 0; i < n; i++)
    {
        if (find(ans.begin(), ans.end(), nums[i]) != ans.end())
        {
            continue;
        }
        int count = 0;
        for (int j = i; j < n; j++)
        {
            if (nums[i] == nums[j])
            {
                count++;
            }
        }
        if (count > n / 3)
        {
            ans.push_back(nums[i]);
        }
    }
    for (int x : ans)
    {
        cout << x << " ";
    }
}