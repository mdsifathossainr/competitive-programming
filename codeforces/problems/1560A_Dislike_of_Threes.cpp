// https://codeforces.com/problemset/problem/1560/A

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    vector<int>v;

    int x = 1;

    v.push_back(0);

    while(v.size() != 10001)
    {
        if(x % 3 != 0 && x % 10 != 3) v.push_back(x);
        x++;
    }

    while(t--)
    {
        int z;
        cin >> z;

        cout << v[z] << "\n";
    }
    
    return 0;
}