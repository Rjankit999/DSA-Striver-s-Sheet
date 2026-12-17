#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {2, 3, 5, 1, 5, 4, 4};
    int n = nums.size();
    int targat = 8;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (nums[i] + nums[j] == targat)
            {
                cout << nums[i] << "," << nums[j];
                cout<<endl;
            }
        }
    }
    return 0;
}