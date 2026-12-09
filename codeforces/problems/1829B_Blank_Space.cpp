// https://codeforces.com/problemset/problem/1829/B

#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--)
    {
        int n;
        cin >> n;

        int longest_blank = 0;
        int blank = 0;

        for(int i=0 ; i<n ; i++)
        {
            int x;
            cin >> x;

            if(x == 0)
            {
                blank ++;
            }
            else
            {
                longest_blank = max(longest_blank , blank);
                blank = 0;
            }
        }

        if(blank != 0) longest_blank = max(longest_blank,blank);

        cout << longest_blank << "\n";
    }
    return 0;
}