// A. Word Capitalization
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    string ans = "";
    if (s[0] >= 65 && s[0] <= 90)
    {
        cout << s;
    }
    else
    {
        ans += s[0] - 'a' + 'A';
        ans += s.substr(1);
        cout << ans;
    }
    return 0;