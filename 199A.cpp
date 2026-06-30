#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> fib;
    fib.push_back(0);
    fib.push_back(1);
    if (n == 0)
    {
        cout << 0 << " " << 0 << " " << 0;
    }
    else if (n == 1)
    {

        cout << 0 << " " << 0 << " " << 1;
    }
    else if (n == 2)
    {

        cout << 0 << " " << 1 << " " << 1;
    }
    else
    {
        while ((fib[fib.size() - 1] + fib[fib.size() - 2]) < n)
        {
            fib.push_back(fib[fib.size() - 1] + fib[fib.size() - 2]);
        }
        cout << fib[fib.size() - 4] << " " << fib[fib.size() - 3] << " " << fib[fib.size() - 1];
    }
    return 0;
}