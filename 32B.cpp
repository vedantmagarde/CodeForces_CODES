#include <bits/stdc++.h>
using namespace std;
int main()
{
    string s;
    cin >> s;
    string ans = "";
    // vector<int>ans;
    for (int i = 0; i < s.length(); )
    {
        if (i + 1 < s.length() && s[i] == '-' && s[i + 1] == '-')
        {
            ans+='2';
            // ans.push_back(2);
            i+=2;
        }
        else if (i + 1 < s.length() && s[i] == '-' && s[i + 1] == '.')
        {
              ans+='1';
            // ans.push_back(1);
            i+=2;
        }
        else if (s[i] == '.')
        {
              ans+='0';
            //   ans.push_back(0);
              i++;
        }
    }
    // int answer=0;
    // for (int i = 0; i < ans.size(); i++)
    // {
    //     answer=answer*10+ans[i];
    // }
    cout<<ans;

    return 0;
}