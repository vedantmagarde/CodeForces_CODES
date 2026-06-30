#include <bits/stdc++.h>
using namespace std;
using ulllll = unsigned long long;

vector<long long> generatePrimes(int n)
{
    if (n <= 0)
        return {};
    int lim;
    if (n < 6)
        lim = 15;
    else
    {
        lim = (int)(n * (log(n) + log(log(n)))) + 10;
    }
    vector<bool> isPrime(lim + 1, true);
    vector<long long> prime_vector;
    isPrime[0] = false;
    isPrime[1] = false;
    for (int i = 2; i <= lim && (int)prime_vector.size() < n; i++)
    {
        if (isPrime[i] == true)
        {
            prime_vector.push_back(i);
            for (long long j = 1LL * i * i; j <= lim; j += i)
                isPrime[j] = false;
        }
    }
    return prime_vector;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    vector<long long> prime_vector = generatePrimes(1000);

    while (t--)
    {
        int n;
        cin >> n;
        vector<ulllll> arr(n);
        for (int i = 0; i < n; i++)
            cin >> arr[i];

        bool flag = false;
        for (long long p : prime_vector)
        {
            bool existsNotDiv = false;
            for (int i = 0; i < n; ++i)
            {
                if (arr[i] % (ulllll)p != 0ULL)
                {
                    existsNotDiv = true;
                    break;
                }
            }
            if (existsNotDiv==true)
            {
                flag = true;
                cout << p << "\n";
                break;
            }
        }

        if (!flag)
            cout << -1 << "\n";
    }
    return 0;
}