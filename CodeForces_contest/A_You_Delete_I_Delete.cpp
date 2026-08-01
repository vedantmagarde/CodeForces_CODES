#include <bits/stdc++.h>
using namespace std;

string bob_opti(string &prime_s)
{
    int idx_remove = -1;
    int n = prime_s.length();

    for (int j = 0; j < n - 1; j++)
    {
        if (prime_s[j] == '1' && prime_s[j + 1] == '0')
        {
            idx_remove = j;
            break;
        }
    }

    if (idx_remove == -1)
    {
        for (int j = n - 1; j >= 0; --j)
        {
            if (prime_s[j] == '1')
            {
                idx_remove = j;
                break;
            }
        }
    }

    return prime_s.substr(0, idx_remove) + prime_s.substr(idx_remove + 1);
}

int main()
{
    int t;
    if (cin >> t)
    {
        while (t--)
        {
            string s;
            cin >> s;
            int n = s.length();

            string best_ = "";

            for (int i = 0; i < n; ++i)
            {
                if (s[i] == '0')
                {
                    string prime_s = s.substr(0, i) + s.substr(i + 1);
                    string s_double_prime = bob_opti(prime_s);

                    if (best_ == "" || s_double_prime > best_)
                    {
                        best_ = s_double_prime;
                    }
                }
            }

            cout << best_ << endl;
        }
    }
    return 0;
}