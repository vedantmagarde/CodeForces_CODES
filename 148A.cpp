#include <bits/stdc++.h>
using namespace std;
int main()
{
    int k, l, m, n, d;
    cin >> k >> l >> m >> n >> d;
    unordered_set<int> s;
    int i = 1;
    while (k * i <= d)
    {
        s.insert(k * i);
        i++;
    }
    int j = 1;
    while (l * j <= d)
    {
        s.insert(l * j);
        j++;
    }
    int x = 1;
    while (m * x <= d)
    {
        s.insert(m * x);
        x++;
    }
    int y = 1;
    while (n * y <= d)
    {
        s.insert(n * y);
        y++;
    }
    cout << s.size();
    return 0;
}