#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    vector<char> arr(26, false);
    for (int i = 0; i < s.length(); i++)
    {
        arr[s[i] - 'a'] = true;
    }
    int count = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        if (arr[i])
            count++;
    }
    (count%2==0)?cout<<"CHAT WITH HER!":cout<<"IGNORE HIM!"

    return 0;
}