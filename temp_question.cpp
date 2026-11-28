#include <bits/stdc++.h>

using namespace std;

int main()
{

    vector<int> nums = {1, 2, 4, 5, 6, 3, 10,7, 0};

    int first = nums[0];
    int second;

    int n = nums.size();
    for (int i = 0; i < n - 1; i++)
    {
        if (nums[i] < nums[i + 1])
        {
            second = first;
            first = nums[i + 1];
        }
        if (nums[i] > second && first > nums[i])
        {
            second = nums[i];
        }
    }

    cout << "first large number: " << first<<endl;
    cout << "Second large number: " << second<<endl;
}