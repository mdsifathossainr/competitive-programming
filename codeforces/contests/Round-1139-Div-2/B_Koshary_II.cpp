// https://codeforces.com/contest/2294/problem/B

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while(t--)
    {
        long long int x , k;
        cin >> x >> k;

        int ans1 = (k / 2) * (1 + 2);
        int ans2 = (k / 2) * (3 + 2);

        if(k % 2 == 1)
        {
            ans1 += 1;
            ans2 += 3;
        }

        if(x >= ans1 && x <= ans2) cout << "YES" << "\n";
        else cout << "NO" << "\n";
       
    }
    return 0;
}