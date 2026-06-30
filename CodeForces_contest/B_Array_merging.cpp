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
        vector<int> a, b;
        int ans = 1;
        for (int i = 0, x; i < n; i++)
        {
            cin >> x;
            a.push_back(x);
        }
        for (int i = 0, x; i < n; i++)
        {
            cin >> x;
            b.push_back(x);
        }
        if (n == 1)
        {
            ans = (a[0] == b[0]) ? 2 : 1;
        }
        else
        {
            vector<int> a_fre(2 * n + 5, 0), b_fre(2 * n + 5, 0);
            int temp = 1;
            for (int i = 0; i < n; i++)
            {
                if (i + 1 < n && a[i] == a[i + 1])
                    temp++;
                else
                {
                    a_fre[a[i]] = max(a_fre[a[i]], temp);
                    temp = 1;
                }
            }
            temp = 1;
            for (int i = 0; i < n; i++)
            {
                if (i + 1 < n && b[i] == b[i + 1])
                    temp++;
                else
                {
                    b_fre[b[i]] = max(b_fre[b[i]], temp);
                    temp = 1;
                }
            }
            for (int i = 0; i < a_fre.size(); i++)
            {
                ans = max(ans, a_fre[i] + b_fre[i]);
            }
        }
        cout << ans << endl;
    }
    return 0;
}