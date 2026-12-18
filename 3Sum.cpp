#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>nums={-1,0,1,2,-1,-4};
    int n=nums.size();
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            for(int k=0; k<n; k++){
                if(nums[i]+nums[j]+nums[k]==0){
                    cout<<nums[i]<<","<< nums[j]<<","<< nums[k];
                    cout<<endl;
                }
            }
        }
    }
}