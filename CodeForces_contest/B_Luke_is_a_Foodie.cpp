#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        long long n, x;
        cin >> n >> x;

        vector<long long> arr(n);
        for (long long i = 0; i < n; i++)
        {
            cin >> arr[i];
        }


        vector<pair<long long, long long>> segments;
        for (long long i = 0; i < n; i++)
        {
            segments.push_back({arr[i] - x, arr[i] + x});
        }




        long long count = 0;
        long long l = segments[0].first;
        long long r = segments[0].second;
        for (long long i = 1; i < arr.size(); i++)
        {
            l = max(l, segments[i].first);
            r = min(r, segments[i].second);
            if (l > r)
            {
                count++;
                l = segments[i].first;
                r = segments[i].second;
            }
        }
        cout << count << endl;
    }
    return 0;
}