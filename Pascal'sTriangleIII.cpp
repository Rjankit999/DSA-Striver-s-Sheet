#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<vector<int>> ans;
    int numRow = 5;
    for (int i = 1; i < numRow; i++)
    {
        int valu = 1;
        vector<int> currantrow;
        currantrow.push_back(1);
        cout << "1" << "  ";
        for (int j = 1; j < i; j++)
        {
            valu = valu * (i - j) / j;
            currantrow.push_back(valu);
            cout << valu << "  ";
        }
        ans.push_back(currantrow);
        cout << endl;
    }
}