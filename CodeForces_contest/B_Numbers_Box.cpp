#include <bits/stdc++.h>
using namespace std;
int main()
{
    long long t;
    cin >> t;
    while (t--)
    {
        long long n, m;
        cin >> n >> m;
        long long sum = 0, count = 0, min_num = INT_MAX;
        for (long long i = 0; i < n; i++)
        {
            for (long long j = 0; j < m; j++)
            {
                long long temp;
                cin >> temp;
                if (temp < 0)
                    count++;
                min_num = min(min_num, abs(temp));
                sum += abs(temp);
            }
        }
        sum -= (count % 2 == 1) ? abs(min_num) * 2 : 0;
        cout << sum << endl;
    }

    return 0;
}