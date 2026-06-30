#include <bits/stdc++.h>
using namespace std;
int perfectSquareRoot(int n)
{
    if (n < 0)
        return -1;
    int low = 1, high = n;
    while (low <= high)
    {
        long long mid = low + (high - low) / 2;
        long long square = mid * mid;
        if (square == n)
            return mid;
        else if (square < n)
            low = mid + 1;
        else
            high = mid - 1;
    }
    return -1;
}
int main()
{
    int n;
    cin >> n;
    int count = 0;
    for (int c = 1; c <= n; ++c)
    {
        for (int a = c; a < c; ++a)
        {
            int b_squared = c * c - a * a;
            int b = perfectSquareRoot(b_squared);
            if (b != -1 && a <= b && b <= c)
            {
                count++;
            }
        }
    }
    cout << count;
    return 0;
}