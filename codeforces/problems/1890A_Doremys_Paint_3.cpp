// https://codeforces.com/problemset/problem/1890/A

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

        if (n == 2)
            cout << "Yes" << endl;
        else
        {
            set<int> s;
            for (int i = 0; i < n; i++)
            {
                s.insert(v[i]);
            }

            if (s.size() == 1)
                cout << "Yes" << endl;
            else if (s.size() == 2)
            {
                int a = 0, b = 0;

                for (int i = 0; i < n; i++)
                {
                    if (v[i] == v[0])
                        a++;
                    else
                        b++;
                }

                int def = abs(a - b);
                if (def == 0 || def == 1)
                    cout << "Yes" << endl;
                else
                    cout << "No" << endl;
            }
            else cout << "No" << endl;
        }
    }

    return 0;
}