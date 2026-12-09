// https://www.codechef.com/problems/MARBLECOLL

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

        int mn = *min_element(v.begin(), v.end());

        int ans = 0;

        for (int i = 0; i < n; i++)
        {
            if (v[i] < mn * 2)
            {
                ans += v[i];
            }
            else
            {
                ans += 2 * mn;
            }
        }

        cout << ans << "\n";
    }
    return 0;
}