#include <bits/stdc++.h>
using namespace std;
int main()
{

    vector<int> nums={1,1,1,1,0,0,1,1,1,1,1,0,1,0};
    int count = 0;
    int ans = INT_MIN;

    for (int i = 0; i < nums.size(); i++)
    {
        if (nums[i] == 1)
        {
            count++;
        }
        else
        {
            count = 0;
        }
    ans = max(count, ans);

    }
    cout<<ans;
}