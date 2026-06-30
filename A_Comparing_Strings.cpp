#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s1, s2;
    cin >> s1 >> s2;
    int count = 0;
    bool flag = true;
    vector<char> arr(26, 0);
    for (int i = 0; i < s1.length(); i++)
    {
        arr[s1[i] - 'a']++;
    }
    for (int i = 0; i < s2.length(); i++)
    {
        arr[s2[i] - 'a']--;
    }
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i] != 0)
        {
            flag = false;
            break;
        }
    }
    for (int i = 0; i < s1.size(); i++)
    {
        if (s1[i] != s2[i])
        {
            count++;
        }
    }

    (flag && (count == 2 || count == 0)) ? cout << "YES" : cout << "NO";
    return 0;
}
// #include <bits/stdc++.h>
// using namespace std;
// int main()
// {
//     string s1, s2;
//     cin >> s1 >> s2;
//     vector<char> arr(26, 0);
//     for (int i = 0; i < s1.length(); i++)
//     {
//         arr[s1[i] - 'a']++;
//     }
//     for (int i = 0; i < s2.length(); i++)
//     {
//         arr[s2[i] - 'a']--;
//     }
//     bool flag = true;
//     for (int i = 0; i < arr.size(); i++)
//     {
//         if (arr[i] != 0)
//         {
//             flag = false;
//             break;
//         }
//     }
//     (flag) ? cout << "YES" : cout << "NO";
//     return 0;
// }