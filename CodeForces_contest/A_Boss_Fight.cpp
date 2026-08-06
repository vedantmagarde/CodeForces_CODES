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

        vector<int> a(n);
        map<int, int> freq_ency;

        int tot_sum = 0;
        int max_f = 0;
        int mode_value = 0;

        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
            tot_sum += a[i];
            freq_ency[a[i]]++;

            if (freq_ency[a[i]] > max_f)
            {
                mode_value = a[i];
                max_f = freq_ency[a[i]];
            }
        }

        if (!(n + 1 >= 2 * max_f))
        {
            int others_total_sum = tot_sum - (max_f * mode_value);
            int k = n - max_f;
            int ans = others_total_sum + (k + 2) * mode_value;

            cout << ans << endl;
        }
        else
        {
            cout << tot_sum << endl;
        }
    }

    return 0;
}