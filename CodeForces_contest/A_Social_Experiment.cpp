#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int mul = n / 3;
        (mul % 2 == 1) ? cout << 3 - (n % 3) << " " : cout << n % 3 << " ";
    }

    return 0;
}