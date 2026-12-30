#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {4, 3, 2, 10, 3};
    int target = 12;
    map<int, int> mpp;
    for (int i = 0; i < nums.size(); i++)
    {
        int a = nums[i];
        int more = target - a;
        if (mpp.find(more) != mpp.end())
        {
            cout<<mpp[more]<<","<<i;
            return 0;
        }
        mpp[a]=i;
    }
    cout<<"-1";
    return 0;

}