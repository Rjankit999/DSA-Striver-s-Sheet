#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {1, 2, 3, 1, 2, 1, 2, 4, 2, 1};
    int count1=0, count2=0, n=nums.size();
    int  elm1=INT_MIN, elm2=INT_MIN;

    for(int i=0; i<n; i++){
        if(count1==0 && elm2!=nums[i]){
            count1++;
            elm1=nums[i];
        }
        else if(count2==0 && elm1!=nums[i]){
            count2++;
            elm2=nums[i];

        }
        else if(count1==nums[i]){
            count1++;
        }
        else if(count2==nums[i]){
            count2++;
        }
        else{
            count1--, count2--;
        }
    }
    count1=0, count2=0;
    for(int i=0; i<n; i++){
        if(elm1==nums[i]) count1++;
        if(elm2==nums[i]) count2++;
    }
    vector<int>ans;
    if(count1>n/3) ans.push_back(elm1);
    if(count2>n/3) ans.push_back(elm2);
    sort(ans.begin(), ans.end());
    for(int i : ans){
        cout<<i<<" ";
    }
    
}