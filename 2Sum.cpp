#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> nums = {-1, 0, 1, 2, -1, -4};
    int n = nums.size();
    set<vector<int>>st;
    for (int i = 0; i < n; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            for (int k = j+1; k < n; k++)
            {
                if (nums[i] + nums[j] + nums[k] == 0)
                {
                    vector<int> temp={nums[i], nums[j], nums[k]};
                    sort(temp.begin(),temp.end());
                    st.insert(temp);
                }
            }
        }
    }
    for(vector<int> x: st){
        for(int num:x){
            cout<<num<<" ";
        }
        cout<<endl;

    }
   
}