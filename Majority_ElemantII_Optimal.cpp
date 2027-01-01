#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {1, 2, 3, 1, 2, 1, 2, 4, 2, 1};
    map<int, int>mpp;
    vector<int>ans;
    int n = nums.size();
    for(int i=0; i<n; i++){
        mpp[nums[i]]++;
        if(mpp[nums[i]]>n/3){
            ans.push_back(nums[i]);
        }
        if(ans.size()==2) break;
    }
    sort(ans.begin(),ans.end());
    
    for(int x :ans){
        cout<<x<<" ";
    }
}