#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        string s;
        cin >> s;
        vector<int> a(30, 0);
        for (int i = 0; i < s.length(); i++)
        {
            a[s[i] - 'a']++;
        }
        int odd = 0;
        for (int i = 0; i < a.size(); i++)
        {
            if (a[i] % 2 == 1)
                odd++;
        }
        if (odd <= k + 1)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}