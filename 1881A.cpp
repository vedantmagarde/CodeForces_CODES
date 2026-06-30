#include <bits/stdc++.h>
using namespace std;
bool findstr(string &a, string &b)
{
    for (int i = 0; i <= (a.length() - b.length()); i++)
    {
        if (b == a.substr(i, b.length()))
        {
            return true;
        }
    }
    return false;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        string a, b;
        cin >> a >> b;
        int cnt = 0;
        string a_const = a;
        string b_const = b;
        while (a.length() < b.length())
        {
            a += a_const;
            cnt++;
            // cout << a << endl;
        }
        bool flag = false;
        for (int i = 0; i < 5; i++)
        {
            if (findstr(a, b))
            {
                flag = true;
                break;
            }
            a += a_const;
            cnt++;
        }
        (flag) ? cout << cnt << endl : cout << -1 << endl;
    }
    return 0;
}