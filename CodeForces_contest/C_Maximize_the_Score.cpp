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
        vector<int> a(2 * n + 1), left(n + 1, 0), right(n + 1, 0);
        for (int i = 1; i <= 2 * n; i++)
        {
            cin >> a[i];
            if (left[a[i]] == 0)
                left[a[i]] = i;
            else
                right[a[i]] = i;
        }
        vector<int> end__(2 * n + 1, 0);
        for (int x = 1; x <= n; x++)
        {
            end__[right[x]] = left[x];
        }

        vector<long long> dp(2 * n + 1, 0);
        for (int i = 1; i <= 2 * n; i++)
        {
            dp[i] = dp[i - 1];
            if (end__[i] != 0)
            {
                int l = end__[i];
                long long len = i - l + 1;
                long long weight = (len * len) - len;
                dp[i] = max(dp[i], dp[l - 1] + weight);
            }
        }

        cout << dp[2 * n] + 2LL * n << endl;
    }

    return 0;
}





