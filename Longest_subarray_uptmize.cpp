#include <bits/stdc++.h>
using namespace std;

int main()
{

    vector<int> nums = {1, 2, 3, 1, 0,1, 1, 4, 2, 3};
    int n = nums.size();
    int left = 0, right = 0, lenth = 0, k = 3;
    long long sum = nums[0];

    while (right < n)
    {

        while (left <= right && sum > k)
        {
            sum -= nums[left];
            left++;
        }
        if (sum == k)
        {
            lenth = max(lenth, right - left + 1);
        }
        right++;
        if (right < n)
        {
            sum += nums[right];
        }
    }
    cout << lenth;
}