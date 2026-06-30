#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b, n;
        cin >> a >> b >> n;
        long long  sum = 0;
        long long count = 0;
        for (int i = 0, y; i < n && cin >> y; i++)
        {
            if (y >= a - 1)
            {
                count++;
            }
            else
            {
                sum += y;
            }
        }
        cout << b + sum + (count * (a - 1)) << endl;
    }
    return 0;
}