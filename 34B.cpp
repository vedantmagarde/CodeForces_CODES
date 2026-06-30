#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, m;
    cin >> n >> m;
    int ans = 0;
    vector<int> arr;
    for (int i = 0; i < n; i++)
    {
        int temp;
        cin >> temp;
        if (temp < 0)
        {
            arr.push_back(temp);
        }
    }
    sort(arr.begin(), arr.end());
    for (int i = 0; i < m && i < arr.size(); i++)
    {
        ans += abs(arr[i]);
    }
    cout << ans;
    return 0;
}