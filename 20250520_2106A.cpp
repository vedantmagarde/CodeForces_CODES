#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int itr = 0;
        int n;
        cin >> n;
        string s;
        cin >> s;
        int count = 0;
        while (itr < n)
        {
            if (s[itr] == '0')
            {
                count++;
            }
            for (int i = 0; i < s.length(); i++)
            {
                if (s[i] == '1' && i != itr)
                {
                    count++;
                }
                // cout << count <<"final"<< endl;
            }
            itr++;
        }
        cout << count << endl;
    }
    return 0;
}