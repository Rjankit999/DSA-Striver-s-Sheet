#include <bits/stdc++.h>
using namespace std;

void rotate(vector<int> &nums, int i, int j)
{
    while (i <= j)
    {
        int tmep = nums[i];
        nums[i] = nums[j];
        nums[j] = tmep;
        i++;
        j--;
    }
}

int main()
{
    vector<int> nums = {1, 2, 3, 4, 5, 6, 7, 8};
    int i = 0;
    int j = nums.size() - 1;
    int k = 3;
    for (int x : nums)
    {
        cout << x << ",";
    }
    cout << endl;

    // first face...
    rotate(nums, i, k - 1);

    // second face...
    rotate(nums, k, j);
    
    //third face...
    rotate(nums, i, j);

    for (int x : nums)
    {
        cout << x << ",";
    }
}