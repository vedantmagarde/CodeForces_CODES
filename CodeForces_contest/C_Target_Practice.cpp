#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int ans = 0;
        for (int i = 1; i <= 10; i++)
        {
            for (int j = 1; j <= 10; j++)
            {
                char t;
                cin >> t;
                if (t == 'X')
                {
                    int x = (i > 5) ? 10 - i + 1 : i;
                    int y = (j > 5) ? 10 - j + 1 : j;
                    ans += min(x, y);
                }
            }
        }
        cout << ans << endl;
    }

    return 0;
}