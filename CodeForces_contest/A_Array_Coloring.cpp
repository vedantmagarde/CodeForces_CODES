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
        for (int i = 0; i < n; i++)
            cin >> a[i];

        vector<int> color(n);
        for (int i = 0; i < n; i++)
            color[i] = i % 2;

        vector<pair<int, int>> v;
        for (int i = 0; i < n; i++)
            v.push_back({a[i], i});

        sort(v.begin(), v.end());

        bool flag = true;
        for (int i = 0; i + 1 < n; i++)
        {
            int idx1 = v[i].second, idx2 = v[i + 1].second;
            if (color[idx1] == color[idx2])
            {
                flag = false;
                break;
            }
        }

        cout << (flag ? "YES" : "NO") << endl;
    }
    return 0;
}
