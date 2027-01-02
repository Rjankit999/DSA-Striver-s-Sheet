#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int>nums = {1, 3, 5, 4, 2};
    int pvit=-1, n=nums.size()-1;
    for(int i=n-1; i>=0; i--){
        if(nums[i]<nums[i+1]){
            pvit=i;
            break;
        }
    }
   
    if(pvit ==-1){
        int i=0, j=n;
        while(i<=j){
            swap(nums[i], nums[j]);
            i++, j--;
        }
    }
    else{
        for(int i=n; i>pvit; i--){
            if(nums[i]>nums[pvit]){
                swap(nums[i], nums[pvit]);
                break;
            }
        }

       int i=pvit+1, j=n;
         while(i<=j){
            swap(nums[i], nums[j]);
            i++, j--;
        }
    }
    
    for(int x:nums){
        cout<<x<<" ";
    }
    
}