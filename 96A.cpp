// A. Football
#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int count = 0;
    int temp = 0;
    char ch = s[0];

    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] == ch)
        {
            temp++;
        }
        else
        {
            ch = s[i];
            temp = 1;
        }
        count = max(count, temp);
        // cout << "i " << i << " ch " << ch << " temp " << temp << " count " << count << endl;
    }
    (count >= 7) ? cout << "YES" : cout << "NO";

    return 0;
}