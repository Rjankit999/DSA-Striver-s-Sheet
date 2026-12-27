#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<vector<int>> matrix = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};
    int n = matrix.size();
     for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
           cout<<matrix[i][j]<<" ,";
        }
        cout<<endl;
    }
    cout<<endl;
    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j < n; j++)
        {
           int tamp=matrix[i][j];
           matrix[i][j]=matrix[j][n-i-1];
           matrix[j][2-i]=tamp;
        }
    }

    for (int i = 0; i < n; i++)
    {
       for (int j = 0; j < n; j++)
        {
           cout<<matrix[i][j]<<" ,";
        }
        cout<<endl;
    }
}