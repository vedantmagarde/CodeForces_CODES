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

        vector<int> C(m + 1, 0), S(m + 2, 0);
        for (int i = 0; i < n; i++)
        {
            int a;
            cin >> a;
            C[a]++;
        }

        for (int i = m; i >= 1; i--)
        {
            S[i] = S[i + 1] + C[i];
        }

        int maximum_crt = 0;
        for (int Y = 1; Y <= m; Y++)
        {
            int curr_crts = S[Y];

            if (2 * Y <= m)
            {
                curr_crts += C[2 * Y];
            }

            maximum_crt = max(maximum_crt, curr_crts);
        }

        cout << maximum_crt << endl;
    }

    return 0;
}