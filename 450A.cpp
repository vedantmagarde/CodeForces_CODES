#include <bits/stdc++.h>
using namespace std;
// void print(vector<int> &a)
// {
//     for (int i = 0; i < a.size(); i++)
//     {
//         cout << a[i] << " ";
//     }
// }
int main()
{
    int n, m;
    cin >> n >> m;
    vector<int> arr;
    for (int i = 0; i < n; i++)
    {
        int temp;
        cin >> temp;
        arr.push_back(temp);
    }
    vector<int> track;
    for (int i = 1; i <= n; i++)
    {
        track.push_back(i);
    }
    int ans = 0;
    for (int i = 0;; i++)
    {
        if (arr[track[i] - 1] - m > 0)
        {
            track.push_back(track[i]);
        }
        // cout << endl<< "start ";
        // print(track);
        if (i == track.size() - 1)
        {
            ans = track[i];
            break;
        }
        arr[track[i] - 1] -= m;
        // cout << endl<< "end ";
        // print(track);
    }
    cout << ans;
    return 0;
}