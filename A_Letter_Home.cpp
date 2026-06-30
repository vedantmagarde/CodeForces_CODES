#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, s;
        cin >> n >> s;
        vector<int> arr;
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            arr.push_back(temp);
        }

        if (((arr[n - 1] + arr[0]) / 2) < s)
        {

            ans += abs(arr[arr.size() - 1] - s);
            ans += arr[arr.size() - 1] - arr[0];
        }
        else
        {
            ans += s - arr[0];
            ans += arr[n - 1] - arr[0];
        }
        cout << abs(ans) << endl;
    }

    return 0;
}