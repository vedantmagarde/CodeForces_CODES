#include <bits/stdc++.h>
using namespace std;
bool decide(string &s)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (!(s[i] == '4' || s[i] == '7'))
        {
            return false;
        }
    }
    return true;
}
int main()
{
    long long n;
    cin >> n;
    string s = to_string(n);
    int count = 0;
    for (int i = 0; i < s.length(); i++)
    {
        if ((s[i] == '4' || s[i] == '7'))
        {
            count++;
        }
    }
    int len = count;
    string digit = to_string(len);
    (decide(digit)) ? cout << "YES" : cout << "NO";
    return 0;
}