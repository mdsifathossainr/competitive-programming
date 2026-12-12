// https://codeforces.com/contest/2295/problem/C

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
        long long int n, x;
        cin >> n >> x;

        string s;

        long long int a;
        cin >> a;
        s.push_back('-');

        long long int ans = a;

        bool flag = true;

        for (int i = 1; i < n; i++)
        {
            cin >> a;

            if (a >= ans)
            {
                s.push_back('-');
                ans = a;
            }
            else
            {
                if (ans > a * x && ans > a + x)
                {
                    flag = false;
                }
                else
                {
                    if ((a + x) == ans)
                    {
                        s.push_back('+');
                    }
                    else if (((a + x) <= (a * x)) && (a + x) > ans)
                    {
                        s.push_back('+');
                        ans = (a + x);
                    }
                    else if ((a * x) >= ans)
                    {
                        s.push_back('*');
                        ans = (a * x);
                    }
                }
            }
        }

        if (flag)
            cout << s << '\n';
        else
            cout << -1 << '\n';
    }

    return 0;
}