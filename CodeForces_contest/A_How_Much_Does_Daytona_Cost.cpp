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
        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            if (temp == k)
            {
                flag = false;
            }
        }
        if (flag)
            cout << " NO" << endl;
        else
            cout << "YES" << endl;
    }
    return 0;
}