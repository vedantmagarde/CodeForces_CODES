#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        long long n, k, x;
        cin >> n >> k >> x;
        long long k_min = (k * (k + 1)) / 2;
        long long temp = n - k;
        long long k_max = ((n * (n + 1)) / 2) - ((temp * (temp + 1)) / 2);
        if (k_max >= x && x >= k_min)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}