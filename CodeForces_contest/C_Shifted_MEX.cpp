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

        vector<long long> a(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }

        sort(a.begin(), a.end());
        a.erase(unique(a.begin(), a.end()), a.end());

        int m = a.size();
        int ans = 0;

        for (int j = 0; j < m; j++)
        {
            long long x = -a[j];
            unordered_set<long long> s;

            for (int i = 0; i < m; i++)
            {
                long long val = a[i] + x;
                if (val >= 0)
                {
                    s.insert(val);
                }
            }

            int mex = 0;
            while (s.count(mex))
            {
                mex++;
            }

            ans = max(ans, mex);
        }

        cout << ans << endl;
    }
    return 0;
}
