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
        vector<int> arr;
        for (int i = 0, y; i < n && cin >> y; i++)
        {
            arr.push_back(y);
        }
        sort(arr.begin(), arr.end());
        int ans = 0;
        int temp = 1;
        for (int i = 0; i < arr.size(); i++)
        {
            if (i + 1 < arr.size() && arr[i + 1] - arr[i] <= k)
            {
                temp++;
            }
            else
            {
                ans = max(ans, temp);
                temp = 1;
            }
            // cout << "temp" << temp << "ans" << ans << endl;
        }
        if (n == 1)
            cout << 0 << endl;
        else
            cout << n - ans << endl;
    }

    return 0;
}