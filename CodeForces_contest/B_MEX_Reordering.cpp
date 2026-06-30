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

        vector<int> cnt(n + 2, 0);
        for (int i = 0; i < n; i++)
        {
            int x;
            cin >> x;
            cnt[x]++;
        }

        if (cnt[0] == 0)
        {
            cout << "NO";
        }
        else if (cnt[0] == 1)
        {
            cout << "YES";
        }
        else
        {
            // cnt[0] >= 2
            (cnt[1] == 0) ? cout << "NO" : cout << "YES";
        }
        cout << endl;
    }
    return 0;
}
