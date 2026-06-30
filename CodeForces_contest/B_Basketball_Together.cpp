#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, d;
    cin >> n >> d;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    sort(arr.begin(), arr.end());
    int ans = 0;
    int itr = n - 1;
    while (n > 0 && itr >= 0)
    {
        int i = 1;
        for (int i = 1; i * arr[itr] <= d; i++)
        {
            n--;
        }
        n--;
        itr--;
        if (n >= 0)
            ans++;
    }
    cout << ans;
    return 0;
}