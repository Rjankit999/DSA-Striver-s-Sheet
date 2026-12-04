#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> nums1 = {1, 2, 3, 4, 6, 9};
    vector<int> nums2 = {0, 2, 3, 5, 6, 7};
    vector<int> ans;
    int i = 0;
    int j = 0;

    while (i < nums1.size() && j < nums2.size())
    {
        if (nums1[i] <= nums2[j])
        {
            if (ans.size()==0 || ans.back() != nums1[i])
            {
                ans.push_back(nums1[i]);
            }
            i++;
        }
        else
        {
            if (ans.size()==0 || ans.back() != nums2[j])
            {
                ans.push_back(nums2[j]);
            }
            j++;
        }
    }
    while (i < nums1.size())
    {
        if ( ans.back() != nums1[i])
        {
            ans.push_back(nums1[i]);
        }
        i++;
    }
    while (j < nums1.size())
    {
        if ( ans.back() != nums2[j])
        {
            ans.push_back(nums2[j]);
        }
        j++;
    }

    for (int x : ans)
    {
        cout << x << ",";
    }
}