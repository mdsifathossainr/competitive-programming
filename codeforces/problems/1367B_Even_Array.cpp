// https://codeforces.com/problemset/problem/1367/B

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        vector<int> v(n);

        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }

        int even = 0;
        int odd = 0;

        for (int i = 0; i < n; i++)
        {
            if (v[i] % 2 == 0)
                even++;
            else
                odd++;
        }

        bool flag = true;

        if (n % 2 == 0)
        {
            if (even != odd)
            {
                cout << -1 << endl;
                flag = false;
            }
        }
        else
        {
            if (even - 1 != odd)
            {
                cout << -1 << endl;
                flag = false;
            }
        }

        if (flag)
        {

            int ans = 0;

            for (int i = 0; i < n; i += 2)
            {
                if (v[i] % 2 != 0)
                    ans++;
            }

            cout << ans << endl;
        }
    }
    return 0;
}