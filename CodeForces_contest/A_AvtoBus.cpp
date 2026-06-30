#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n;
        cin >> n;
        if (n % 2 == 1 || n < 4)
        {
            cout << -1 << endl;
        }
        else
        {
            long long maxi = n / 4;
            long long mini = (n % 6 != 0) ? (n / 6) + 1 : n / 6; // ceil func...
            cout << mini << " " << maxi << endl;
        }
    }
    return 0;
}