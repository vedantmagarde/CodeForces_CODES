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
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        int p;
        cin >> p;
        p--;
        int x = arr[p];

        vector<int> b(n);
        for (int i = 0; i < n; i++)
        {
            b[i] = arr[i] ^ x;
        }

        int leftOps = b[0];
        for (int i = 0; i < p; i++)
        {
            leftOps += (b[i] ^ b[i + 1]);
        }

        int rightOps = b[n - 1];
        for (int i = p; i < n - 1; i++)
        {
            rightOps += (b[i] ^ b[i + 1]);
        }

        cout << max(leftOps, rightOps) << endl;
    }
    return 0;
}  