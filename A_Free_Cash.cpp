#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> arr(1440, 0);
    for (int i = 0; i < n; i++)
    {
        int h, m;
        cin >> h >> m;
        arr[(h * 60) + m]++;
    }
    int mini = INT_MIN;
    for (int i = 0; i < arr.size(); i++)
    {
        mini = max(mini, arr[i]);
    }
    cout << mini;
    return 0;
}