#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, a, b;
    cin >> n >> a >> b;
    // cout << n - a;
    if ((a + b) < n)
    {
        cout << b+1;
    }
    else
    {
        cout << n - a;
    }
    return 0;
}