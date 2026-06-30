#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        long long n, p;
        cin >> n >> p;
        vector<long long> a;
        vector<pair<long long, long long>> b;
        for (long long i = 0; i < n; i++)
        {
            long long x;
            cin >> x;
            a.push_back(x);
        }
        for (long long i = 0; i < n; i++)
        {
            long long x;
            cin >> x;
            b.push_back({x, a[i]});
        }
        sort(b.begin(), b.end());
        // for (auto x : b)
        // {
        //     cout << x.first << " " << x.second << endl;
        // }
        long long ans = p;
        long long itr = 0;
        long long rem = n - 1 ;
        while (rem > 0 && itr < b.size())
        {
            if (b[itr].first >= p)
            {
                break;
            }
            if (rem >b[itr].second)
            {
                ans +=  b[itr].first * b[itr].second;
                rem -= b[itr].second;
            }
            else
            {
                ans += rem * b[itr].first;
                rem = 0;
            }
            itr++;
        }
        ans += (rem > 0) ? p * rem : 0;
        cout << ans << endl;
    }

    return 0;
}