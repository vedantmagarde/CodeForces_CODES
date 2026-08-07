#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m, x, y;
        cin >> n >> m >> x >> y;

        vector<int> a(x);
        for (int i = 0; i < x; i++)
        {
            cin >> a[i];
        }

        vector<int> b(y);
        for (int i = 0; i < y; i++)
        {
            cin >> b[i];
        }

        vector<pair<int, int>> ele_;
        int i = 0, j = 0;

        while (i < x && j < y)
        {
            if (a[i] < b[j])
            {
                ele_.push_back({a[i], 1});
                i++;
            }
            else if (a[i] > b[j])
            {
                ele_.push_back({b[j], 2});
                j++;
            }
            else
            {
                ele_.push_back({a[i], 3});
                i++;
                j++;
            }
        }

        while (i < x)
        {
            ele_.push_back({a[i], 1});
            i++;
        }

        while (j < y)
        {
            ele_.push_back({b[j], 2});
            j++;
        }

        reverse(ele_.begin(), ele_.end());

        long long tot_added_ = 0;
        int cnt_a = 0;
        int cnt_b = 0;
        int tot_cnt = 0;

        for (int k = 0; k < ele_.size(); k++)
        {
            int value = ele_[k].first;
            int typpa = ele_[k].second;

            if (tot_cnt >= n + m - 1)
            {
                break;
            }

            if (typpa == 1)
            {
                if (cnt_a < n)
                {
                    cnt_a++;
                    tot_cnt++;
                    tot_added_ += value;
                }
            }
            else if (typpa == 2)
            {
                if (cnt_b < m)
                {
                    cnt_b++;
                    tot_cnt++;
                    tot_added_ += value;
                }
            }
            else if (typpa == 3)
            {
                tot_cnt++;
                tot_added_ += value;
            }
        }

        cout << tot_added_ << endl;
    }
    return 0;
}