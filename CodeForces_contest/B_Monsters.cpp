#include <bits/stdc++.h>
using namespace std;
bool cmp(pair<long long, long long> a, pair<long long, long long> b)
{
    if (a.first != b.first)
    {
        return a.first > b.first;
    }
    return a.second < b.second;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        long long n, k;
        cin >> n >> k;
        vector<pair<long long, long long>> arr;
        for (long long i = 0; i < n; i++)
        {
            long long temp;
            cin >> temp;
            temp = (temp % k == 0) ? k : temp % k;
            arr.push_back({temp, i + 1});
        }
        sort(arr.begin(), arr.end(), cmp);
        for (long long i = 0; i < n; i++)
        {
            // cout << arr[i].first << " " << arr[i].second << endl;
            cout << arr[i].second << " ";
        }
        cout << endl;
    }
    return 0;
}