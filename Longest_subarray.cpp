#include <bits/stdc++.h>
using namespace std;
int main()
{
    int x = 9, maxi = INT_MIN;
    vector<int> nums = {1, 2, 3, 1, 1, 1, 4, 2, 3};
    int n = nums.size();
    for (int i = 0; i < n; i++)
    {
        int sum = 0;
        for (int j = i; j < n; j++)
        {
            sum+=nums[i];
            if(x==sum){
                maxi=max(maxi,(j-i+1));
            }
           
        }
    }
    cout<<maxi;
}