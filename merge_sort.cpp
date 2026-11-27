#include <bits/stdc++.h>
using namespace std;
void mearg(vector<int> &nums, int low, int med, int high)
{
    vector<int> temp;
    int left = low;
    int right = med + 1;
    while (left <= med && right <= high)
    {
        if (nums[left] <= nums[right])
        {
            temp.push_back(nums[left]);
            left++;
        }
        else
        {
            temp.push_back(nums[right]);
            right++;
        }
    }

    while (left <= med)
    {
        temp.push_back(nums[left]);
        left++;
    }
    while (right <= high)
    {
        temp.push_back(nums[right]);
        right++;
    }

    for (int i = 0; i < temp.size(); i++)
    {
        nums[low+i] = temp[i];
    }
}

void ms(vector<int> &nums, int low, int high)
{
    if (low >= high)
        return;
    int mid = (low + high) / 2;
    
    ms(nums, low, mid);
    ms(nums, mid + 1, high);
    mearg(nums, low, mid, high);
}

int main()
{
    vector<int> nums = {3, 1, 2, 4, 1};
    int low = 0;
    int high = nums.size() - 1;

    ms(nums, 0, high);
    for (int i = 0; i < nums.size(); i++)
    {
        cout << nums[i] << ",";
    }
}