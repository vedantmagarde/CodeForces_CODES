#include <bits/stdc++.h>
using namespace std;

static inline fun(int parity)
{
    return (parity == 0) ? 'a' : 'b';
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        string x;
        cin >> n >> x;
        bool dp[2] = {true, false};

        for (int k = 1; k <= n; k++)
        {
            int m = n - (k - 1);
            int cahnge = (m - 1) & 1;
            bool deciding_dp[2] = {false, false};

            for (int itr : {0, 1})
            {
                if (dp[itr] == false)
                    continue;
                char right_char = fun(itr ^ cahnge);
                char left_char = fun(itr);

                char req = x[k - 1];

                if (req == '?' or req == left_char)
                {
                    deciding_dp[itr ^ 1] = true;
                }

                if (req == '?' or req == right_char)
                {
                    deciding_dp[itr] = true;
                }
            }

            dp[1] = deciding_dp[1];
            dp[0] = deciding_dp[0];
        }

        cout << ((dp[0] or dp[1]) ? "YES" : "NO") << endl;
    }
    return 0;
}