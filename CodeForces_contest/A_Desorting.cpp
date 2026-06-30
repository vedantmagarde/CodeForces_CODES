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
        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            arr.push_back(temp);
        }
        int ans = INT_MAX;
        for (int i = 0; i + 1 < n; i++)
        {
            ans = min(ans, (arr[i + 1] - arr[i]));
        }
        ans = (ans < 0) ? 0 : (ans) / 2 + 1;
        cout << ans << endl;
    }
    return 0;
}