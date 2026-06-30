#include <bits/stdc++.h>
using namespace std;
long long ceil_fun(long long a, long long b)
{ // a/b
    return (a + b - 1) / b;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long x, y, k;
        cin >> x >> y >> k;
        long long totalSticks = k * y + k - 1;
        long long trades = ceil_fun(totalSticks,x-1) + k;
        cout << trades << endl;
    }

    return 0;
}