#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> nums = {19, 81,  18, 91,45};
    unordered_map<int, int>mp;
    
    for(int x:nums){
        mp[x]=1;
    }
    int ans=-1;
    for(auto p: mp){
        int x= p.first;
        int temp=x;
        int n=0;
        while(temp!=0){
            int rem=temp%10;
            n=n*10+rem;
            temp=temp/10;
        }

        if(mp.find(n)==mp.end()){
            ans=x;
            break;
        }
    }
    cout<<"Mirror Exeception: "<<ans;
}