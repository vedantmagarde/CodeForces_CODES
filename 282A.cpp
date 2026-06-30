#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    string sum1 = "++X", sum2 = "X++";
    string diff1 = "--X", diff2 = "X--";
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        string temp;
        cin >> temp;
        if (temp == sum1 || temp == sum2)
        {
            ans++;
        }
        else
        {
            ans--;
        }
    }
    cout << ans;

    return 0;
}