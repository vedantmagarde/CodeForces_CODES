#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long s, k, m;
        cin >> s >> k >> m;

        long long sand = min(s, k);
        long long passed = m % k;

        cout << max(0LL, sand - passed) << '\n';
    }
    return 0;
}
