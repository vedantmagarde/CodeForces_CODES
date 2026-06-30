#include <bits/stdc++.h>
using namespace std;
bool Verify(char ch1, char sy, char ch2)
{
    if ((sy == '<') && ((ch1 - '0') < (ch2 - '0')))
    {
        return true;
    }
    else if ((sy == '>') && (ch1 - '0' > ch2 - '0'))
    {
        return true;
    }
    else if ((sy == '=') && ((ch1 - '0') == (ch2 - '0')))
    {
        return true;
    }
    return false;
}
int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        string s;
        cin >> s;
        if (Verify(s[0], '>', s[2]))
        {
            s = string(1, s[0]) + '>' + s[2];
        }
        else if (Verify(s[0], '=', s[2]))
        {
            s = string(1, s[0]) + '=' + s[2];
        }
        else if (Verify(s[0], '<', s[2]))
        {
            s = string(1, s[0]) + '<' + s[2];
        }
        cout << s << endl;
    }
    return 0;
}