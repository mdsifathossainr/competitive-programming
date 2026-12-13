// https://codeforces.com/problemset/problem/1409/A

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a , b;
        cin >> a >> b;

        int c = abs(a-b);

        if(c % 10 == 0) cout << c/10 << "\n";
        else cout << (c/10) + 1 << "\n";

    }
    return 0;
}