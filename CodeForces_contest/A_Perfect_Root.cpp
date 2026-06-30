#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    if (cin >> t)
    {
        while (t--)
        {
            int n;
            cin >> n;
            for (int i = 1; i <= n; ++i)
            {
                (i == n) ? cout << i << "" : cout << i << " ";
            }
            cout << endl;
        }
    }
    return 0;
}
// #include <iostream>
// #include <vector>

// using namespace std;

// int main() {
//     ios_base::sync_with_stdio(false);
//     cin.tie(NULL);

//     int t;
//     if (cin >> t) {
//         while (t--) {
//             int n;
//             cin >> n;
//             for (int i = 1; i <= n; ++i) {
//                 cout << i << (i == n ? "" : " ");
//             }
//             cout << "\n";
//         }
//     }
//     return 0;
// }