#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n = 6;//numRows
    n=n-1;
    for (int i = 0; i <= n; i++)
    {   int ans = 1;
        for(int j=0; j<i; j++){
            ans = ans * (n - j) / (j+1);
        }
        cout<<ans<<" ,";
    }
}