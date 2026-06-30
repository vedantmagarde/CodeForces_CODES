#include <bits/stdc++.h>

using namespace std;

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    map<int, int> counts;
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
        counts[a[i]]++;
    }

    vector<pair<int, int>> unique_elements;
    for (auto const &p : counts)
    {
        unique_elements.push_back({p.first, p.second});
    }

    int m = unique_elements.size();

    vector<int> egor_win_if_picked(m, 0);

    int r = m - 1;
    int l_count_in_window = 0;

    for (int i = m - 1; i >= 0; --i)
    {
        while (r > i && unique_elements[r].first > unique_elements[i].first + k)
        {
            if (egor_win_if_picked[r] == 0)
            {
                l_count_in_window--;
            }
            r--;
        }

        bool next_L_available = (l_count_in_window > 0);

        if (next_L_available)
        {
            egor_win_if_picked[i] = 1;
        }
        else
        {
            int remaining_copies = unique_elements[i].second - 1;
            if (remaining_copies % 2 == 1)
            {
                egor_win_if_picked[i] = 1;
            }
            else
            {
                egor_win_if_picked[i] = 0;
            }
        }

        if (egor_win_if_picked[i] == 0)
        {
            l_count_in_window++;
        }
    }

    bool arseniy_can_win = false;
    for (int i = 0; i < m; ++i)
    {
        if (egor_win_if_picked[i] == 1)
        {
            arseniy_can_win = true;
            break;
        }
    }

    if (arseniy_can_win)
    {
        cout << "YES\n";
    }
    else
    {
        cout << "NO\n";
    }
}

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}