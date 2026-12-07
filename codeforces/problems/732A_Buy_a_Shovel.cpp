// https://codeforces.com/problemset/problem/732/A

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int k, r;
    cin >> k >> r;

    int result = k;
    int i = 1;

    while (true)
    {
        result = k * i;
        
        if (result % 10 == r || result % 10 == 0)
        {
            break;
        }
        i++;
    }

    cout << i << endl;
    return 0;
}