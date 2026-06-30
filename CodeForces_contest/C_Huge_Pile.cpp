#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, k;
        cin >> n >> k;
        if (k > n)
        {
            cout << -1 << endl;
            continue;   
        }
        long long time = 0;
        while (n > k)
        {
            n = (n + 1) / 2; // ceil(n / 2)
            time++;
        }
        cout << time << endl;
    }
    return 0;
}
