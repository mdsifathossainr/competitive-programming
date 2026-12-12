// https://codeforces.com/contest/2295/problem/A

#include <bits/stdc++.h>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--)
    {
        int n;
        cin >> n;

        int mn = -1;

        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;

            if (x % 3 == 0 || (x - 1) % 3 == 0)
            {
                if (mn < 0)
                {
                    mn = x;
                }
                else
                {
                    mn = min(mn, x);
                }
            }
        }

        cout << mn << "\n";
    }

    return 0;
}