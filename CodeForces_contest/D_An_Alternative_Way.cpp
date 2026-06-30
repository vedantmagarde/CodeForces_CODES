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

        vector<long long> a(n), b(n);
        for (int i = 0; i < n; i++)
            cin >> a[i];
        for (int i = 0; i < n; i++)
            cin >> b[i];

        long long curr_diff = 0;
        bool poss__ = true;

        for (int i = 0; i < n; i++)
        {
            curr_diff += b[i] - a[i];

            if (curr_diff < 0)
            {
                poss__ = false;
            }
        }

        if (poss__ && (curr_diff == 0 || curr_diff == 1))
        {
            cout << "YES" << endl;
        }
        else
        {
            cout << "NO" << endl;
        }
    }
    return 0;
}