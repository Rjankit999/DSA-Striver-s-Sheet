#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {121, 345, 777};
    int total = 0, n = nums.size();
    for (int x : nums)
    {
        int freq[10] = {0};
        while (x > 0)
        {
            int digit = x % 10;
            freq[digit]++;
            x = x / 10;
        }
        for (int i = 0; i < 10; i++)
        {
            if (freq[i] >= 2)
            {
                total += i * freq[i];
            }
        }
    }
    cout << total;
}