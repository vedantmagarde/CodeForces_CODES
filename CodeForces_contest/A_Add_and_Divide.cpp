#include <bits/stdc++.h>
using namespace std;
long long ans;
void solve(long long a, long long b, long long count)
{
    if (count >= ans)
        return;
    if (a == 0 || a < b)
    {
        ans = count;
        return;
    }
    if (b > 1)
        solve(a / b, b, count + 1);

    solve(a, b + 1, count + 1);
}
int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        ans = LLONG_MAX;
        long long a, b;
        cin >> a >> b;
        solve(a, b, 0);
        cout << ans + 1 << endl;
    }
    return 0;
}