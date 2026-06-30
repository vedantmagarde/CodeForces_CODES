#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        bool flag = true;
        int x = INT_MIN;
        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            if (temp >= x)
            {
                x = temp;
            }
            else
            {
                flag = false;
            }
        }
        if (k != 1)
        {
            cout << "YES" << endl;
        }
        else
        {
            if (flag)
            {
                cout << "YES" << endl;
            }
            else
            {
                cout << "NO" << endl;
            }
        }
    }

    return 0;
}