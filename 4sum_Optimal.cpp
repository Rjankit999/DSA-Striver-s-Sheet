#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {1, 0, -1, 0, -2, 2};
    int target = 0;
    int n = nums.size();
    set<vector<int>>st;
    for(int i=0; i<n; i++){
        if(i>0 && nums[i]==nums[i-1]) continue;
        for(int j=i+1; j<n; j++){
            if(nums[j]==nums[j-1])
            continue;
            int k=j+1, l=n-1;
            while(k<l){
                int sum=nums[i]+nums[j]+nums[k]+nums[l];
                if(sum<0){
                    k++;
                }
                else if(sum>0){
                    l--;
                }
                else{
                    vector<int>temp={nums[i],nums[j],nums[k], nums[l]};
                    sort(temp.begin(), temp.end());
                    st.insert(temp);
                    while(k<l && nums[k]==nums[k+1])k++;
                    while(k<l &&nums[l]==nums[l+1]) l--;
                }
            }
        }
    }
    vector<vector<int>>ans(st.begin(), st.end());
    for(vector<int> x:ans){
        for(int a:x){
            cout<<a<<" ";
        }
        cout<<endl;
    }
}