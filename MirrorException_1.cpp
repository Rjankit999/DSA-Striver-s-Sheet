#include <bits/stdc++.h>
using namespace std;

int main()
{
    vector<int> nums = {19, 81,  18, 91,45,54};
    set<int> s;
    for (int x : nums)
    {
        s.insert(x);
    }
    int flage = true;
    int ans;
    for (int x : s)
    {
        int n = 0;
        ans=x;
        int temp=x;
        while (temp != 0)
        {
            int rem = temp % 10;
            n = n * 10 + rem;
            temp = temp / 10;

        }
        
        if (s.find(n)==s.end())
        {
            flage = false;
            break;
        }
    }
    if (flage==false){
        cout<<"Mirror Exception: "<<ans;
    }
    else{
        cout<<"Not Mirror Exception: -1";

    }
}