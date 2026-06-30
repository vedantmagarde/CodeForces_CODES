#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long x, y;
        cin >> x >> y;
        if ((x + y) % 3 != 0)
        {
            cout << "NO" << endl;
            continue;
        }

        long long k = (x + y) / 3;

        if (k >= 0 && abs(y) <= k && k <= x / 2)
            cout << "YES" << endl;
        else
            cout << "NO"<<endl;
    }

    return 0;
}