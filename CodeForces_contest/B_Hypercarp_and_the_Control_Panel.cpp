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
        {
            cin >> a[i];
        }

        vector<int> comp_onent, L;

        for (int i = 0; i < n; i++)
        {
            if (comp_onent.empty() || comp_onent.back() != a[i])
            {
                comp_onent.push_back(a[i]);
                L.push_back(1);
            }
            else
            {
                L.back()++;
            }
        }

        int m = comp_onent.size();

        bool can_add_2 = false;
        for (int i = 0; i < m - 1; i++)
        {
            if (L[i] >= 2 && L[i + 1] >= 2)
            {
                can_add_2 = true;
                break;
            }
        }

        if (can_add_2)
        {
            cout << m + 2 << "\n";
            continue;
        }

        bool can_add_1 = false;
        for (int i = 0; i < m; i++)
        {
            if (L[i] >= 2)
            {
                if (i >= 1)
                {
                    if (i - 2 < 0 || comp_onent[i - 2] != comp_onent[i])
                    {
                        can_add_1 = true;
                        break;
                    }
                }
                if (i <= m - 2)
                {
                    if (i + 2 >= m || comp_onent[i + 2] != comp_onent[i])
                    {
                        can_add_1 = true;
                        break;
                    }
                }
            }
        }

        cout << (can_add_1 ? m + 1 : m) << endl;
    }

    return 0;
}