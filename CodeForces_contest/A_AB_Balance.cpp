#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        string s;
        cin >> s;
        if (s[0] == s[s.length() - 1])
        {
            cout << s << endl;
        }
        else
        {
            string temp = s.substr(0, s.length() - 1);
            temp += (s[s.length() - 1] == 'a') ? 'b' : 'a';
            cout << temp << endl;
        }
    }

    return 0;
}