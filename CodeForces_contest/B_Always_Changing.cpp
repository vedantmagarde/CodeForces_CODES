#include <bits/stdc++.h>
using namespace std;

int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        string s;
        cin >> n >> s;

        int c0 = 0, c1 = 0;
        for (auto x : s)
        {
            x == '0' ? c0++ : c1++;
        }

        int A0 = 0, A1 = 0;
        for (int i = 0; i < n;)
        {
            int j = i;
            while (j < n && s[i] == s[j])
                j++;

            s[i] == '0' ? A0++ : A1++;

            i = j;
        }

        int difff = c0 - c1;
        int maxi_rem = -1;

        for (int k = -1; k <= 1; k++)
        {
            if (abs(difff - k) <= 1)
            {
                int rem_1 = min(A1, A0 - k);
                int rem_0 = rem_1 + k;

                if (rem_0 >= 0 && rem_1 >= 0)
                {
                    maxi_rem = max(maxi_rem, rem_0 + rem_1);
                }
            }
        }

        cout << (maxi_rem == -1 ? -1 : n - maxi_rem) << endl;
    }

    return 0;
}