#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 4, r = 2;
    int ans = 1;
    for (int i = 0; i < r; i++)
    {
        ans =ans* (n - i)/(i + 1);
    }
    cout << ans;
}