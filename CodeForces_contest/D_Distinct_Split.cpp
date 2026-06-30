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
        string s;
        cin >> s;
        unordered_set<char> f, l;
        vector<int> a(n + 2, 0), b(n + 2, 0);
        for (int i = 0; i < n; i++)
        {
            f.insert(s[i]);
            l.insert(s[n - i - 1]);
            a[i] = f.size();
            b[n - i - 1] = l.size();
        }
        int ans = 2;
        for (int i = 0; i + 1 < a.size(); i++)
        {
            ans = max(ans, a[i] + b[i + 1]);
        }
        ans = (ans > n) ? n : ans;
        cout << ans << endl;
    }
    return 0;
}