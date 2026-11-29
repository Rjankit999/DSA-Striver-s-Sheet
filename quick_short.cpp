#include <bits/stdc++.h>
using namespace std;
int partition(vector<int> &nums, int low, int high)
{
    int i = low;
    int j = high;
    int pivot = nums[low];

    while (i < j)
    {
        while (nums[i] <= pivot && i <= high - 1)
        {
            i++;
        }
        while (nums[j] > pivot && j >= low + 1)
        {
            j--;
        }
        if (i < j)
        {
            swap(nums[i], nums[j]);
        }
    }
    swap(nums[low], nums[j]);
    return j;
}
void quick_short(vector<int> &nums, int low, int high)
{
    if (low < high)
    {
        int pivot = partition(nums, low, high);
        quick_short(nums, low, pivot - 1);
        quick_short(nums, pivot + 1, high);
    }
}

int main()
{

    vector<int> nums = {1, 2, 4, 3, 1, 5, 2};
    quick_short(nums, 0, nums.size() - 1);

    for (int x : nums)
    {
        cout << x << ",";
    }
    return 0;
}