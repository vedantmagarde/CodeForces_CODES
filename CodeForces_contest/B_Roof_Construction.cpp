#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int k = 1;
        while (pow(2, k) < n)
        {
            k++;
        }
        k--;
        int fac = pow(2, k);
        for (int i = 1; i <= fac; i++)
        {
            cout << fac - i << " ";
        }
        for (int i = fac; i < n; i++)
        {
            cout << i << " ";
        }
    }

    return 0;
}