#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;

    while (t--)
    {
        long long n, c, k;
        cin >> n >> c >> k;

        vector<long long> arr(n);
        for (long long int i = 0; i < n; i++)
            cin >> arr[i];

        sort(arr.begin(), arr.end());

        for (int i = 0; i < n; i++)
        {
            long long differ = c - arr[i];
            if (arr[i] > c)
                break;

            if (differ <= k)
            {
                c += arr[i] + differ;
                k -= differ;
            }
            else
            {
                c += k + arr[i];
                k = 0;
            }
        }

        cout << c << endl;
    }
}
