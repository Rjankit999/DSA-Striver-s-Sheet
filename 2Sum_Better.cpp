#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {-1, 0, 1, 2, -1, -4};
    set<vector<int>>st;
    map<int, int> mpp;
    int n = nums.size();
    for (int i = 0; i < n; i++)
    {
        set<int> hashset;
        for (int j = i + 1; j < n; j++)
        {
            int k = -(nums[i] + nums[j]);
            if (hashset.find(k) != hashset.end())
            {
                vector<int> temp = {nums[i], nums[j], k};
                sort(temp.begin(), temp.end());
                st.insert(temp);
            }
            hashset.insert(nums[j]);
        }
    }
    vector<vector<int>>ans(st.begin(),st.end());
    for(vector<int> x:ans){
        for(int num:x){
            cout<<num<<" ";
        }
        cout<<endl;
    }

}
