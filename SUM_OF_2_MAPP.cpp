#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> nums = {2, 7, 11, 15};
    int targate = 9;
    int n = nums.size();
    map<int, int> mpp;
    for (int i = 0; i < n; i++)
    {
        int a = nums[i];
        int moreNeed = targate - nums[i];
        if (mpp.find(moreNeed) != mpp.end())
        {
            cout << "YES";
            return 0;
        }

        mpp[a] = i;
    }
    return 0;
}