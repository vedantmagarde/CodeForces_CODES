#include <bits/stdc++.h>
using namespace std;
long long f(long long x)
{
    return (x * (x + 1)) / 2;
}
int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        long long n, k, q;
        cin >> n >> k >> q;
        vector<long long> arr;
        for (long long i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            arr.push_back(x);
        }
        long long temp = 0;
        long long sum = 0;
        for (long long i = 0; i <= n; i++)
        {
            if (i < n && arr[i] <= q)
            {
                temp++;
            }
            else
            {
                if (temp >= k)
                    sum += f(temp - k + 1);
                temp = 0;
            }
        }
        // if (temp >= k)
        //     sum += f(temp - k + 1);
        cout << sum << endl;
    }
    return 0;
}