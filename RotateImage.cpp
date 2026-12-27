#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int n = matrix.size(), m = matrix[0].size();
    vector<vector<int>> ans(n, vector<int>(m, 0));
     for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
           cout<<matrix[i][j]<<" ,";
        }
        cout<<endl;
    }
    cout<<endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            ans[j][2-i]=matrix[i][j];
        }
    }

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
           cout<<ans[i][j]<<" ,";
        }
        cout<<endl;
    }
}