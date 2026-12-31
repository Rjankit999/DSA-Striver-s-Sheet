#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {1, 0, -1, 0, -2, 2};
    int target = 0;
    int n = nums.size();
    set<vector<int>> st;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            set<long long> hashset;
            for (int k = j + 1; k < n; k++)
            {
                long long l = target - (nums[i] + nums[j] + nums[k]);
                if (hashset.find(l) != hashset.end())
                {
                    vector<int> temp = {nums[i], nums[j], nums[k], l};
                    sort(temp.begin(), temp.end());
                    st.insert(temp);
                }
                hashset.insert(nums[k]);
            }
        }
    }
    vector<vector<int>> ans(st.begin(), st.end());
    for (vector<int> x : ans)
    {
        for (int a : x)
        {
            cout << a << " ";
        }
        cout << endl;
    }
}