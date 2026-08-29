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

        long long previ_K = -1, prev_answer = -1;

        for (int k = 1; k <= m; k++)
        {
            long long K = k >= 20 ? (m + 1) : (1LL << k);

            if (K == previ_K)
            {
                cout << prev_answer << " ";
                continue;
            }

            long long maxi_crts = 0;
            for (int Y = 1; Y <= m; Y++)
            {
                if (S[Y] == 0)
                    break;

                long long curr = 0;
                int steps = min((long long)(m / Y), K - 1);

                for (int j = 1; j <= steps; j++)
                {
                    curr += S[j * Y];
                }

                if (K * Y <= m)
                {
                    curr += C[K * Y];
                }

                if (curr > maxi_crts)
                {
                    maxi_crts = curr;
                }
            }

            cout << maxi_crts << " ";
            previ_K = K;
            prev_answer = maxi_crts;
        }
        cout << endl;
    }

    return 0;
}