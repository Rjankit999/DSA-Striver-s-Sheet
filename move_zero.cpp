#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int>nums={1,0,2,3,2,0,0,4,5,1};
    int j=0;

     for(int x:nums){
        cout<<x<<",";
    }
    cout<<endl;
    for(int i=0; i<nums.size(); i++){
        if(nums[i]!=0){
            nums[j]=nums[i];
            j++;
        }
    }
    for(int i=j; i<nums.size(); i++){
        nums[i]=0;
    }
    for(int x:nums){
        cout<<x<<",";
    }

}