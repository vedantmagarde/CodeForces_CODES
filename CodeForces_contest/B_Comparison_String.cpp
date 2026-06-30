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
        string s;
        cin >> s;
        int ans = 2;
        int temp = 2;
        for (int i = 0; i < s.length(); i++)
        {
            if (i + 1 < s.length() && s[i] == s[i + 1])
            {
                if (temp == 1)
                    temp += 2;
                else
                    temp++;
            }
            else
            {
                ans = max(ans, temp);
                temp = 2;
            }
        }
        cout << ans << endl;
    }

    return 0;
}