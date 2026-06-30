#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    string temp = "hello";
    int i = 0;
    int l = 0, r = 0;
    while (r != s.length())
    {
        if (temp[i] != s[r])
        {
            r++;
        }
        else
        {
            l = r;
            r++;
            i++;
        }
    }
    (i == temp.length() && r == s.length()) ? cout << "YES" : cout << "NO";
    return 0;
}
// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     string s;
//     cin >> s;
//     vector<int> arr(26, -1);
//     for (int i = 0; i < s.length(); i++)
//     {
//         if (arr[s[i] - 'a'] == -1)
//         {
//             // cout << s[i] << " ";
//             arr[s[i] - 'a'] = i;
//         }
//     }
//     // for (int i = 0; i < arr.size(); i++)
//     // {
//     //     cout << arr[i] << " ";
//     // }
//     string temp = "hello";
//     bool flag = true;
//     int a = INT_MIN;
//     for (int i = 0; i < temp.length(); i++)
//     {
//         int tempfreq = temp[i] - 'a';
//         if (arr[tempfreq] >= a)
//         {
//             a = arr[tempfreq];
//             // cout << a << " ";
//         }
//         else
//         {
//             flag = false;
//             break;
//         }
//     }
//     (flag) ? cout << "YES" : cout << "NO";
//     return 0;
// }