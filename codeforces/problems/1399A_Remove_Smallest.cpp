// https://codeforces.com/problemset/problem/1399/A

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

        if(n == 1) cout << "YES" << "\n";
        else{
            bool flag = false;

            sort(v.begin(),v.end());

            for(int i=1 ; i<n ; i++)
            {
                if(abs(v[i] - v[i-1]) > 1)
                {
                    flag = true;
                    break;
                }
            }

            if(flag) cout << "NO" << "\n";
            else cout << "YES" << "\n";
        }
    }
    return 0;
}