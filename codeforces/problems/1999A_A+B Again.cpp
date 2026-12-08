// https://codeforces.com/problemset/problem/1999/A

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;

        cout << (s[0] - '0') + int(s[1] - '0') << "\n"; 
    }
    return 0;
}