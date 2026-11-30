#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> nums = {1,1,1,2,2,3,5,5,};
    int i=0;
    for(int j=0; j<nums.size(); j++){
        if(nums[i]!=nums[j]){
            nums[i+1]=nums[j];
            i++;
        }
    }
    for(int x: nums){
        cout<<x<<",";
    }
  
}