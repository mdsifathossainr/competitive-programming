// https://codeforces.com/problemset/problem/1154/A

#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> v;
    int x;
    
    while (cin >> x)
    {
        v.push_back(x);
    }

    sort(v.begin(), v.end());

    for (int i = 0; i < 3; i++)
    {
        cout << v[3] - v[i] << " ";
    }

    return 0;
}