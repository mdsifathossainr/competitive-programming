// https://codeforces.com/problemset/problem/750/A

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n , k;
    cin >> n >> k;

    int timeC = 240;
    
    int timeH = timeC - k;

    int count =0;

    int timeN = 0;
    for(int i=1 ; i<=n ; i++)
    {

        timeN = timeN + i*5;
        if(timeN <= timeH)
        {
            count ++;
        }
    }

    cout << count << endl;
}