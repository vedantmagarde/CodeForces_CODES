#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long n, m, a;
    cin >> n >> m >> a;
    long long w = (min(n, m) % a == 0) ? min(n, m) / a : min(n, m) / a + 1;
    long long b = (max(n, m) % a == 0) ? max(n, m) / a : max(n, m) / a + 1;
    cout << w * b;
    return 0;
}