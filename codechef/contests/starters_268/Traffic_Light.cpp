// https://www.codechef.com/problems/TRAFFICLIGHT

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int g ,r , t;
    cin >> g >> r >> t;

    int ans = t  % (g + r);

    if(ans < g) cout << "GREEN" << "\n";
    else cout << "RED" << "\n";
    
    return 0;
}