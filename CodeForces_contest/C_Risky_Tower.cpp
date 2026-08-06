#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        int n, m;
        cin >> n >> m;

        vector<long long> v(n);
        for (int i = 0; i < n; i++)
        {
            cin >> v[i];
        }

        vector<vector<long long>> a(n, vector<long long>(m));
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < m; j++)
            {
                cin >> a[i][j];
            }
        }

        int ans = m;
        vector<long long> top_pie;

        for (int i = n - 1; i >= 0; i = i - 1)
        {
            for (int j = 0; j < m; j++)
            {
                top_pie.push_back(a[i][j]);
            }

            sort(top_pie.begin(), top_pie.end());
            reverse(top_pie.begin(), top_pie.end());

            long long int sum = 0;

            int limit = top_pie.size();
            if (ans - 1 < limit)
            {
                limit = ans - 1;
            }

            for (int j = 0; j < limit; j++)
            {
                sum = sum + top_pie[j];

                if (sum >= v[i])
                {
                    if (j + 1 < ans)
                    {
                        ans = j + 1;
                    }
                    break;
                }
            }

            if (ans - 1 < top_pie.size())
            {
                vector<long long int> new_top_pie;
                for (int k = 0; k < ans - 1; k++)
                {
                    new_top_pie.push_back(top_pie[k]);
                }
                top_pie = new_top_pie;
            }
        }

        cout << ans << endl;
    }

    return 0;
}