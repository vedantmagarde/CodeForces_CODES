#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, k;
        cin >> n >> k;
        long long ans = -1;
        if (n == k)
        {
            // cout << 0 << endl;
            ans = 0;
        }
        else
        {
            for (int min = 1; min <= 32; min++)
            {
                long long div_Factor = 1LL << min;
                long long min_Poss_Pile = n / div_Factor;
                long long max_Possi_Pile = (n + div_Factor - 1) / div_Factor;

                if (k >= min_Poss_Pile && k <= max_Possi_Pile)
                {
                    ans = min;
                    break;
                }

                if (max_Possi_Pile < k)
                    break;
            }
        }
        cout << ans << endl;
    }
    return 0;
}