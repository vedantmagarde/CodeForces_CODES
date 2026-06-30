#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int xans = 0, yans = 0, zans = 0;
    for (int i = 0; i < n; i++)
    {
        int x, y, z;
        cin >> x >> y >> z;
        xans += x;
        yans += y;
        zans += z;
    }
    (xans == 0 && yans == 0 && zans == 0) ? cout << "YES" : cout << "NO";


    
    return 0;
}