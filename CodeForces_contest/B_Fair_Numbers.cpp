#include <bits/stdc++.h>
using namespace std;

bool f(long long x)
{
    long long itr = x;
    while (itr)
    {
        int digit = itr % 10;
        if (digit != 0 && x % digit != 0)
            return false;
        itr /= 10;
    }
    return true;
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;

        while (!f(n))
            n++;

        cout << n << '\n';
    }
    return 0;
}
