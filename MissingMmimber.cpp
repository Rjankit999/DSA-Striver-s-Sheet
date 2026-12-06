#include<bits/stdc++.h>
using namespace std;

int main(){
    vector<int>nums={1,2,3,5};
    int n=nums.size()+1;
        int XOR1=0;
        int XOR2=0;


    for(int i=0; i<n-1; i++){
        XOR2=XOR2^nums[i];
        XOR1=XOR1^(i+1);
        
    }
    XOR1=(XOR1^n);

    cout<<(XOR1^XOR2);
    

}
