// https://codeforces.com/problemset/problem/758/A

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;

    vector<int>v;

    int mx = INT_MIN;

    for(int i=0 ; i<n ; i++)
    {
        int x;
        cin >> x;

        v.push_back(x);
        if(x > mx) mx = x;
    }

    int ans = 0;

    for(int i=0 ; i<n ; i++)
    {
        ans += (mx - v[i]);
    }

    cout << ans;
    
    return 0;
}