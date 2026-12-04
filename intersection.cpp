#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> nums1 = {1, 2, 3, 4, 6, 9,10};
    vector<int> nums2 = {0, 2, 3, 5, 6, 7,10};
    vector<int> ans;
    int n=nums1.size(), m=nums2.size();

    int i = 0, j = 0;
    while (i <n && j<m)
    {
        if(nums1[i]<nums2[j]){
            i++;
        }
        else if(nums1[i]>nums2[j]){
            j++;
        }
        else
        {
            ans.push_back(nums1[i]);
            i++, j++;
        }
    }
    for(int x:ans){
        cout<<x<<",";
    }
}