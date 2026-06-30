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
        int zeroes = 0, one = 0;
        for (int i = 0; i < s.length(); i++)
        {
            (s[i] == '0') ? zeroes++ : one++;
        }
        int len = 0;
        for (int i = 0; i < s.length(); i++)
        {
            if (s[i] == '0' && one-- > 0)
            {
                len++;
            }
            else if (s[i] == '1' && zeroes-- > 0)
            {
                len++;
            }
            else
            {
                break;
            }
        }
        cout << s.length() - len << endl;
    }
    return 0;
}