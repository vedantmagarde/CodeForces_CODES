// A. Way Too Long Words
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    for (int i = 0; i < n; i++)
    {
        string s;
        cin >> s;
        if (s.length() <= 10)
        {
            cout << s << endl;
        }
        else
        {
            string temp = "";
            temp += s[0];
            temp += to_string(s.length() - 2);
            temp += s[s.length() - 1];
            cout << temp << endl;
        }
    }

    return 0;
}