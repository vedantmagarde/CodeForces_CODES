#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, k;
    cin >> n >> k;
    int mid = (n % 2 == 0) ? n / 2 : (n / 2) + 1;
    (k <= mid) ? cout << (k * 2) - 1 : cout << (k - mid) * 2;
    return 0;
}