#include <bits/stdc++.h>
#define ll long long int
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll n, k, b, s;
        cin >> n >> k >> b >> s;
        if ((k * b <= s && (s <= (k * b + ((k - 1) * n)))))
        {
            vector<ll> arr(n, 0);
            arr[0] = k * b;
            s -= k * b;
            for (ll i = 0; i < n; i++)
            {
                ll addvalue = min(s, k - 1);
                arr[i] += addvalue;
                s -= addvalue;
            }
            for (auto i = 0; i < arr.size(); i++)
            {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
        else
        {
            cout << -1 << endl;
        }
    }
    return 0;
}