#include <bits/stdc++.h>
using namespace std;

int main()
{
vector<int>nums={9,6,4,2,3,5,7,0,1};
int sum1=0; int sum2=0;
for(int i=0; i<nums.size(); i++){
    sum1=sum1+nums[i];
}

for(int i=1; i<=nums.size(); i++){
    sum2=sum2+i;
}
cout<<sum2-sum1;

}