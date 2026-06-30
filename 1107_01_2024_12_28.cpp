#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n;
        cin >> n;
        int count = 0;
        int sq = 1;
        int sum = 0;
        for (int j = 0; j < n; j++)
        {
            int temp;
            cin >> temp;
            sum += temp;
           while (sum > sq * sq)
            {
                sq += 2;
            }
            if (sum == sq * sq)
            {
                count++;
                // cout << "fguyruerfhfuefwudfvbj" << endl;
            }
            // cout << endl
            //      << "sum" << sum << "sq" << sq << endl;
        }
        cout << count << endl;
    }

    return 0;
}