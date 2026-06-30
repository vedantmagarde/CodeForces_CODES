#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    string s;
    cin >> n >> s;
    bool flag = true;
    for (int i = 0; i + 1 < n; i++)
    {
        if (s[i] > s[i + 1])
        {
            cout << "YES" << endl
                 << i + 1 << " " << i + 1 + 1;
            flag = false;
            break;
        }
    }
    if (flag)
        cout << "NO";

    return 0;
}