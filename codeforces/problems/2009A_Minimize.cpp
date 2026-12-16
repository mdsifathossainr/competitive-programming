// https://codeforces.com/problemset/problem/2009/A

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int a,b;
        cin >> a >> b;

        int c = a;

        int min_value = (c - a)+(b - c);

        while(c <= b)
        {
            c++;
            min_value = min(min_value,((c - a)+(b - c)));
        }

        cout << min_value << "\n";
    }
    return 0;
}