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
        long long cycleCount = m / k;
        long long timeInsideCycle = m % k;

        long long sandAtStart;
        if (cycleCount % 2 == 0)
        {
            sandAtStart = s;
        }
        else
        {
            sandAtStart = min(s, k);
        }

        if (timeInsideCycle == 0)
        {
            cout << sandAtStart << "\n";
        }
        else
        {
            long long remaining = max(0LL, sandAtStart - timeInsideCycle);
            cout << remaining << "\n";
        }
    }

    return 0;
}