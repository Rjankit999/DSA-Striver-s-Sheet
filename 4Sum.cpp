#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {1, 0, -1, 0, -2, 2};
    vector<int> target(1, 0);
    int n = nums.size();
    set<vector<int>> st;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            for (int k = j + 1; k < n; k++)
            {
                for (int l = k + 1; l < n; l++)
                {
                    if (nums[i] + nums[j] + nums[k] + nums[l] == 0)
                    {
                        vector<int> tamp = {nums[i], nums[j], nums[k], nums[l]};
                        st.insert(tamp);
                    }
                }
            }
        }
    }
    vector<vector<int>> ans(st.begin(), st.end());
    for(vector<int> x:ans){
        for(int a:x){
            cout<<a<<" ";
        }
        cout<<endl;
    }
}