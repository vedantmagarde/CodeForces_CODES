#include <bits/stdc++.h>
using namespace std;
int main()
{
    int q;
    cin >> q;
    while (q--)
    {
        int n;
        cin >> n;
        int arr[30] = {0};
        string s, t;
        cin >> s >> t;
        bool flag = false;
        // cout << s << endl;
        // cout << t << endl;
        for (int i = 0; i < s.size(); i++)
        {
            arr[s[i] - 'a']++;
        }
        // for (int i = 0; i < 30; i++)
        // {
        //     cout << arr[i] << " ";
        // }

        for (int i = 0; i < t.size(); i++)
        {
            arr[t[i] - 'a']--;
        }
        for (int i = 0; i < 30; i++)
        {
            if (arr[i] != 0)
            {
                flag = true;
                break;
            }
        }
        if (flag)
            cout << "NO" << endl;
        else
            cout << "YES" << endl;
    }

    return 0;
}