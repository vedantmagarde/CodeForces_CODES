#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    int idx = -1;
    for (int i = 0; i < s.length(); i++)
    {
        if (s[i] == '0')
        {
            idx = i;
            break;
        }
    }
    if (idx == -1)
        idx = 0;
    string ans = "";
    for (int i = 0; i < s.length(); i++)
    {
        if (i != idx)
        {
            ans += s[i];
        }
    }
    int start = 0;
    while (start < ans.length() - 1 && ans[start] == '0')
        start++;
    cout << ans.substr(start);
    return 0;
}
// #include <bits/stdc++.h>
// using namespace std;
// int power(int b, int p)
// {
//     if (p <= 0)
//         return 1;
//     int t = 1;
//     while (p--)
//     {
//         t *= b;
//     }
//     return t;
// }
// int main()
// {
//     int n;
//     cin >> n;
//     vector<int> arr;
//     while (n)
//     {
//         arr.push_back(n % 10);
//         n /= 10;
//     }
//     int idx = 0;
//     for (int i = arr.size() - 1; i >= 0; i--)
//     {
//         if (arr[i] == 0)
//         {
//             idx = i;
//             break;
//         }
//     }
//     int ans = 0;
//     for (int i = arr.size() - 1; i >= 0; i--)
//     {
//         if (i > idx)
//         {
//             ans += arr[i] * power(10, i - 1);
//             // cout << "ans" << ans << endl;
//             // cout << arr[i] * power(10, i - 1) << endl;
//         }
//         else if (i < idx)
//         {
//             ans += arr[i] * power(10, i);
//             // cout << arr[i] * power(10, i) << endl;
//         }
//     }
//     (arr.size() == 1) ? cout<<0 : cout << ans;
//     return 0;
// }