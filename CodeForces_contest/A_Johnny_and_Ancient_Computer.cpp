#include <bits/stdc++.h>
using namespace std;

long long ceil(long long a, long long b) { return (a + b - 1) / b; }
int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        long long a, b;
        cin >> a >> b;
        long long x_count = 0, y_count = 0;
        while (a % 2 == 0)
        {
            x_count++;
            a /= 2;
        }
        while (b % 2 == 0)
        {
            y_count++;
            b /= 2;
        }
        if (a != b)
            cout << -1 << endl;
        else
        {
            cout << ceil(abs(x_count - y_count), 3) << endl;
        }
    }
    return 0;
}