#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> arr;
        int sum = 0;
        for (int i = 0, y; i < n - 1 && cin >> y; i++)
        {
            sum += y;
        }
        cout << sum * -1 << endl;
    }

    return 0;
}