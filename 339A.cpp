#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    vector<int> arr;
    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] != '+')
        {
            arr.push_back(s[i] - '0');
        }
    }
    sort(arr.begin(), arr.end());
    // string ans = "";
    for (int i = 0; i < arr.size() - 1; i++)
    {
        // ans += arr[i] + '0';
        // ans += '+';
        cout<<arr[i]<<'+';
    }
    // ans += arr[arr.size() - 1];
    cout << arr[arr.size()-1];

    return 0;
}