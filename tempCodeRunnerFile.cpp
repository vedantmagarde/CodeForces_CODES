#include <bits/stdc++.h>
using namespace std;
bool findstr(string &x,string &s){
    for (int i = 0; i <= x.length()-s.length(); i++)
    {
        if(s==x.substr(i,s.length())){
            return true;
        }
    }
    return false;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, m;
        cin >> n >> m;
        string x, s;
        cin >> x >> s;
        int ans = 0;
        while (n < m)
        {
            x += x;
            n += x.length();
            ans++;
            // cout << x << endl;
        }
        bool flag = false;
        for (int i = 0; i < 3; i++)
        {
            x += x;
            n += x.length();
            ans++;
            if (findstr(x,s))
            {
                flag = true;
                break;
            }
        }
        (flag) ? cout << ans : cout << -1;
    }
    return 0;
}