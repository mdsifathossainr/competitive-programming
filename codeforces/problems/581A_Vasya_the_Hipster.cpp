// https://codeforces.com/problemset/problem/581/A

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int a ,b;
    cin >> a >> b;

    if(a < b)
    {
        int dif = b - a;
        int poss = dif/2;

        cout << a << " "<< poss << endl;
    }
    else 
    {
        int dif = a - b;
        int poss = dif/2;

        cout << b << " "<< poss << endl;
    }

    return 0;
}