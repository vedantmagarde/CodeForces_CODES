#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        long long h;
        cin >> n >> m >> h;

        vector<long long> base(n), add(n);
        vector<int> last(n, -1);

        for (int i = 0; i < n; i++)
            cin >> base[i];

        int version = 0;

        for (int i = 0; i < m; i++)
        {
            int idx;
            long long c;
            cin >> idx >> c;
            idx--;

            if (last[idx] != version)
            {
                add[idx] = 0;
                last[idx] = version;
            }

            if (base[idx] + add[idx] + c <= h)
            {
                add[idx] += c;
            }
            else
            {
                version++;
            }
        }

        for (int i = 0; i < n; i++)
        {
            if (last[i] != version)
                cout << base[i] << " ";
            else
                cout << base[i] + add[i] << " ";
        }
        cout << "\n";
    }
    return 0;
}
