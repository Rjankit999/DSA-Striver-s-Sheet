#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> nums1 = {1, 2, 3, 4, 6, 9};
    vector<int> nums2 = {0, 2, 3, 5, 6, 7};

    set<int> s;

    for (int i = 0; i < nums1.size(); i++)
    {
        s.insert(nums1[i]);
    }
    for (int i = 0; i < nums2.size(); i++)
    {
        s.insert(nums2[i]);
    }

    for (int x : s)
    {
        cout << x << ",";
    }
}