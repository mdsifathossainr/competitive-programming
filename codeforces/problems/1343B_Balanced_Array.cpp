// https://codeforces.com/problemset/problem/1343/B

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int x;
        cin >> x;

        int n = x / 2;

        if ((n - 1) % 2 == 0) cout << "NO" << endl;
        else
        {
            cout << "YES" << endl;

            int a = 0;
            int ans = 0;
            for (int i = 1; i <= x / 2; i++)
            {
                a += 2;
                cout << a << " ";
                ans += a;
            }
            int b = -1;

            for (int i = 1; i < x / 2; i++)
            {
                b += 2;
                cout << b << " ";
                ans -= b;
            }

            cout << ans << endl;
        }
    }
    return 0;
}