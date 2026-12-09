// https://www.codechef.com/problems/MUSEUMTICKET

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;

        vector<int>v(n);

        for(int i=0 ; i<n ; i++)
        {
            cin >> v[i];
        }

        int mn = v[0];
        int ans = 0;

        for(int i=0 ; i<n ; i++)
        {
            ans += min(mn , v[i]);
            mn = min(mn , v[i]);
        }

        cout << ans << "\n";
    } 
    return 0;
}