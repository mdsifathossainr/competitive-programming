// https://www.codechef.com/START268D/problems/CAKEQUEUE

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
         
        vector<pair<int,int>>p;

        for(int i=0 ; i<n ; i++)
        {
            p.push_back({v[i] , i});
        }

        sort(p.begin() , p.end());

        for(int i=0 ; i<n ; i++)
        {
            cout << p[i].second + 1 << " ";
        }
        cout << endl;
    }
    return 0;
}