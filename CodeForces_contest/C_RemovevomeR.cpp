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
        cin >> n;
        cin >> s;

        int trans = 0;
        for (int i = 0; i < n - 1; i++)
        {
            if (s[i] != s[i + 1])
            {
                trans++;
            }
        }
        if (trans == 1)
        {
            cout << 2;
        }
        else
        {
            cout << 1;
        }
        cout << endl;
    }

    return 0;
}