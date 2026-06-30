#include <bits/stdc++.h>
using namespace std;

long long solve(long long x, long long n)
{
    long long y = x;
    long long rem = n % 4;
    if (x % 2 == 0)
    { // even
        if (rem == 1)
            y -= n;
        if (rem == 2)
            y += 1;
        if (rem == 3)
            y += n + 1;
    }
    else
    {
        if (rem == 1)
            y += n;
        if (rem == 2)
            y -= 1;
        if (rem == 3)
            y -= n + 1;
    }
    return y;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long x, n;
        cin >> x >> n;
        cout << solve(x, n) << endl;
    }
    return 0;
}
