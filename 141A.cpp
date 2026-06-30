#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s1, s2, s3;
    cin >> s1 >> s2 >> s3;
    vector<int> arr(26, 0);
    for (int i = 0; i < s1.length(); i++)
    {
        arr[s1[i] - 'A']++;
    }
    for (int i = 0; i < s2.length(); i++)
    {
        arr[s2[i] - 'A']++;
    }
    bool flag = true;
    if (s1.length() + s2.length() != s3.length())
    {
        flag = false;
    }
    else
    {
        for (int i = 0; i < s3.length(); i++)
        {
            arr[s3[i] - 'A']--;
        }
        for (int i = 0; i < arr.size(); i++)
        {
            if (arr[i] != 0)
            {
                flag = false;
                break;
            }
        }
    }
    (flag) ? cout << "YES" : cout << "NO";
    return 0;
}