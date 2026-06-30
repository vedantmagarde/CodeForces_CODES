#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    unordered_map<string, int> m;
    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        m[s]++;
    }
    string ans = "";
    int maxi = INT_MIN;
    for (auto x : m)
    {
        if (x.second > maxi)
        {
            maxi = x.second;
            ans = x.first;
        }
    }
    cout << ans;
    return 0;
}