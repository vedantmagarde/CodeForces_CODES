#include <bits/stdc++.h>
using namespace std;
long long Next_prime(long long n)
{
    for (long long i = n;; i++)// Wheather next ele is prime 
    {
        bool isPrime = true;
        for (long long j = 2; j * j <= i; j++) // Checking this ele is prime or not......
        {
            if (i % j == 0)
            {
                isPrime = false;
                break;
            }
        }
        if (isPrime)
            return i;
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int d;
        cin >> d;
        long long p = Next_prime(d + 1);
        long long q = Next_prime(p + d);

        cout << min(1LL * p * p * p, 1LL * p * q) << endl;
    }

    return 0;
}