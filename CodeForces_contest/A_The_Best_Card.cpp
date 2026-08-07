#include <bits/stdc++.h>
using namespace std;

bool isPrime(int num_ber)
{
    if (num_ber <= 1)
    {
        return false;
    }
    for (int i = 2; i * i <= num_ber; i++)
    {
        if (num_ber % i == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        cout << (isPrime(n + 1) ? "YES" : "NO") << endl;
    }

    return 0;
}