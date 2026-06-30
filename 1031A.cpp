#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int k, a, b, x, y;
        cin >> k >> a >> b >> x >> y;
        int part = 0;
        if (x < y && k >= a)
        {
            part += ((k - a) / x);
            k -= k - a;
            cout<<k;
            if (k >= b)
            {
                part += (k / y);
                k -= k - b;
            }
        }
        else if (x > y && k >= b)
        {
            part += ((k - b) / y);
            k -= k - b;
            if (k >= a)
            {
                part += (k / x);
                k -= k - a;
            }
        }
        cout << part << endl;
    }
    return 0;
}