#include <bits/stdc++.h>
using namespace std;
int main() {

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin >> n >> k;

        string s;
        cin >> s;

        bool ok = true;

        for (int r = 0; r < k; r++) {
            int parity = 0;

            for (int i = r; i < n; i += k) {
                parity ^= (s[i] - '0');
            }

            if (parity) {
                ok = false;
                break;
            }
        }

        cout << (ok ? "YES" : "NO") << endl;
    }

    return 0;
}