// A. Word
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    string ans = "";
    int count_caps = 0;
    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] >= 65 && s[i] <= 90) // Caps
        {
            count_caps++;
        }
    }
    int count_small = s.length() - count_caps;
    if (count_caps > count_small)
    {
        for (int i = 0; i < s.length(); i++)
        {

            if ((s[i] >= 97 && s[i] <= 122)) // small
            {
                ans += s[i] - 'a' + 'A';
                // ans += toupper(s[i]);
            }
            else
            { // caps
                ans += s[i];
            }
        }
    }
    else
    {
        for (int i = 0; i < s.length(); i++)
        {
            if ((s[i] >= 65 && s[i] <= 90)) // caps hai toh kya
            {
                ans += s[i] - 'A' + 'a';
                // ans += tolower(s[i]);
            }
            else
            { // caps
                ans += s[i];
            }
        }
    }
    cout << ans;
    return 0;
}