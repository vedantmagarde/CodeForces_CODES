#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        int ones = k;
        int zeros = n - k;
        string s = "";
        while (s.length() < n)
        {
            if (ones > 0)
            {
                s += '1';
                ones--;
            }
            else
            {
                s += '0';
                zeros--;
            }
        }
        cout << s << endl;
    }
    return 0;
}

// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     int t;
//     cin >> t;
//     while (t--)
//     {
//         int n, k;
//         cin >> n >> k;
//         vector<int> arr(n, 0);
//         for (int i = 0; k > 0 && i < n; i++)
//         {
//             if (i % 2 == 0)
//             {
//                 arr[i] = 1;
//                 k--;
//             }
//         }
//         for (int i = 0; k > 0 && i < n; i++)
//         {
//             if (i % 2 == 1)
//             {
//                 arr[i] = 1;
//                 k--;
//             }
//         }
//         string s = "";
//         for (int i = 0; i < arr.size(); i++)
//         {
//             // char ch = ;
//             s += arr[i] + '0';
//             // cout << s << "arr" << arr[i] << endl;
//         }
//         cout << s<<endl;
//     }
// }