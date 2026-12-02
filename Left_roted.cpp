#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> nums = {1, 2, 3,4,5};
    int d = 3;
    int n = nums.size();
    int temp[d];
    for (int i = 0; i < n; i++)
    {
        cout << nums[i] << ",";
    }
    cout<<endl;
    for (int i = 0; i < d; i++)
    {
        temp[i] = nums[i];
    }

    for (int i = d; i < n; i++)
    {
        nums[i - d] = nums[i];
    }
   
    for (int i = n - d; i < n; i++)
    {
        nums[i] = temp[i-(n-d)];
        
    }

    for (int i = 0; i < n; i++)
    {
        cout << nums[i] << ",";
    }
}