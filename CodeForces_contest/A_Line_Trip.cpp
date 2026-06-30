#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, x;
        cin >> n >> x;
        vector<int> arr;
        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            arr.push_back(temp);
        }
        int ans = 0;
        for (int i = 0; i < n - 1; i++)
        {
            ans = max(ans, abs(arr[i] - arr[i + 1]));
        }
        ans = max(max(ans, arr[0]), 2 * (x - arr.back()));
        cout << ans << endl;
    }

    return 0;
}