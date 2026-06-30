#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        int ans = k;
        int even_count = 0;
        for (int i = 0, x; i < n && cin >> x; i++)
        {
            if (x % 2 == 0)
                even_count++;
            ans = min(ans, (x % k == 0) ? 0 : k - (x % k));
        }
        if (k == 4)
        {
            ans = min(ans, (even_count >= 2) ? 0 : (even_count == 1) ? 1: 2);
        }
        cout << ans << endl;
    }
    return 0;
}