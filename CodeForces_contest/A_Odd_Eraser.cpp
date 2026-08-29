#include <bits/stdc++.h>
using namespace std;

int get_gcd(int a, int b)
{
    while (b != 0)
    {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;

        int first = 0, last = 0;
        for (int i = 0; i < n; i++)
        {
            int curr;
            cin >> curr;
            if (i == 0)
            {
                first = curr;
            }
            if (i + 1 == n)
            {
                last = curr;
            }
        }

        cout << get_gcd(first, last) << endl;
    }
    return 0;
}