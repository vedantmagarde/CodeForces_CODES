// A. Stones on the Table
#include <bits/stdc++.h>
using namespace std;
int find(string &s)
{
    int l = 0;
    int r = 1;
    int count = 0;
    while (r != s.length())
    {
        if (s[l] == s[r])
        {
            count++;
            r++;
        }
        else
        {
            l = r;
            r++;
        }
    }
    return count;
}
int main()
{
    int n;
    cin >> n;
    string s;
    cin >> s;
    (s.length() == 1) ? cout << 0 : cout << find(s);
    return 0;
}