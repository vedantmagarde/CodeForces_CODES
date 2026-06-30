#include <bits/stdc++.h>
using namespace std;
bool find(string &s, string &t)
{
    if (s.length() != t.length())
    {
        return false;
    }
    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] != t[t.length() - i - 1])
            return false;
    }
    return true;
}
int main()
{
    string s, t;
    cin >> s >> t;
    (find(s, t)) ? cout << "YES" : cout << "NO";
    return 0;
}