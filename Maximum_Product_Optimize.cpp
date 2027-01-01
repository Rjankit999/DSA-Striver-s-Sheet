#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {1, -2, 3, 4, -4, -3};
     int n = nums.size();

    if (n == 0) return 0;

    int maxi = nums[0];
    int cumaxi = nums[0];
    int cumini = nums[0];

    for (int i = 1; i < n; i++)
    {
        int curvalue = nums[i];

        int prevMax = cumaxi;
        int prevMin = cumini;

        cumaxi = max({curvalue,
                      curvalue * prevMax,
                      curvalue * prevMin});

        cumini = min({curvalue,
                      curvalue * prevMax,
                      curvalue * prevMin});

        maxi = max(maxi, cumaxi);
    }

    cout << maxi;
}