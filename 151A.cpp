// A. Soft Drinking
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n, k, l, c, d, p, nl, np;
    cin >> n >> k >> l >> c >> d >> p >> nl >> np;
    int x=(k*l)/nl;
    int y=(c*d)/1;
    int z=p/np;
    int ans=min(x,min(y,z));
    cout<<ans/n;
    return 0;
}