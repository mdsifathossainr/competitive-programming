// https://codeforces.com/problemset/problem/1900/A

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

        int cnt = 0;
        int mx = 0;
        int total = 0;

        char c = '.';

        for(int i=0 ; i<n ; i++)
        {
            char  x;
            cin >> x;

            if(x == c)
            {
               cnt++;
               total ++;
            }
            else{
                if(cnt > mx) mx = cnt;
                cnt = 0;
            }
            if(i == n-1)
            {
                if(cnt > mx) mx = cnt;
            }
        }

        if(mx >= 3) cout << 2 << "\n";
        else cout << total << "\n";
    }
    
    return 0;
}