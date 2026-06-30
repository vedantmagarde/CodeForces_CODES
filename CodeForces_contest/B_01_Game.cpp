#include <bits/stdc++.h>
using namespace std;
int f(string s)
{
    for (int i = 0; i + 1 < s.length(); i++)
    {
        if (s[i] != s[i + 1])
            return i;
    }
    return -1;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        int count = 0;
        while (s.length() > 0)
        {
            int y = f(s);
            if (y != -1)
            {
                s = s.substr(0, y) + s.substr(y + 2);
                count++;
            }
            else
            {
                break;
            }
        }
        // cout << count << endl;
        if (count % 2 == 1)
            cout << "DA" << endl;
        else
            cout << "NET" << endl;
    }

    return 0;
}