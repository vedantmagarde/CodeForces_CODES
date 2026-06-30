#include <bits/stdc++.h>
using namespace std;
int f(string &s, char ch)
{
    for (int i = s.length() - 1; i >= 0; i--)
    {
        if (ch == s[i])
        {
            s = s.substr(0, i) + '$' + s.substr(i + 1);
            return i;
        }
    }
    return -1;
}
int main()
{
    int n;
    cin >> n;
    while (n--)
    {
        string s, t;
        cin >> s >> t;
        bool flag = true;
        vector<pair<int, char>> arr;
        int itr = s.length() - 1;
        for (int i = t.length() - 1; i >= 0; i--)
        {
            int y = f(s, t[i]);
            if (y != -1)
            {
                arr.push_back({y, t[i]});
            }
            else
            {
                flag = false;
                break;
            }
        }
        sort(arr.begin(), arr.end());
        string temp = "";
        for (auto &p : arr)
        {
            temp += p.second;
        }
        // cout << temp << endl;
        if (flag && temp == t)
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }

    return 0;
}