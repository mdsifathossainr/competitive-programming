// https://codeforces.com/problemset/problem/1878/A

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, k;
        cin >> a >> k;

        vector<int> v(a);
        for (int i = 0; i < a; i++)
        {
            cin >> v[i];
        }

        bool flag = false;

        for (int i = 0; i < a; i++)
        {
            if (v[i] == k)
            {
                flag = true;
            }
        }

        if (flag)
            cout << "YES" << "\n";
        else
            cout << "NO" << "\n";
    }
    return 0;
}