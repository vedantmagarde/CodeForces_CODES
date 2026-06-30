#include <bits/stdc++.h>
using namespace std;
int f(int i, int j, int a, int b)
{
    return abs(i - a) + abs(j - b);
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int r, c, i, j;
        cin >> r >> c >> i >> j;

        vector<vector<int>> arr = {{1, 1}, {1, c}, {r, c}, {r, 1}};
        vector<vector<int>> a(2, vector<int>(2, 0));
        int x = INT_MIN;

        for (int itr = 0; itr < 4; itr++)
        {
            int p = f(i, j, arr[itr][0], arr[itr][1]);
            if (p > x)
            {
                x = p;
                a[0][0] = arr[itr][0];
                a[0][1] = arr[itr][1];
            }
        }
        for (int i = 0; i < 4; i++)
        {
            if (arr[i][0] == a[0][0] && arr[i][1] == a[0][1])
            {
                a[1][0] = arr[(i + 2) % 4][0];
                a[1][1] = arr[(i + 2) % 4][1];
            }
        }

        cout << a[0][0] << " " << a[0][1]<< " " << a[1][0]<< " " << a[1][1] << endl;
    }
    return 0;
}