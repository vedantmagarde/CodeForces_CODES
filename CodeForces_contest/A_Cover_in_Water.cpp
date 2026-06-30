#include <bits/stdc++.h>
using namespace std;
int effort(int x)
{
    return (x == 1 || x == 0) ? x : 2;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        string s;
        cin >> s;
        int itr = 0;  // traverse karne ke liye
        int ans = 0;  // final ans
        int fill = 0; // consecutive space
        for (int i = 0; i < s.length(); i++)
        {
            if (i + 2 < n && s[i] == '.' && s[i + 1] == '.' && s[i + 2] == '.')
            {
                ans = 2;
                break;
            }
            else if (s[i] == '.')
            {
                ans++;
            }
            // cout << "fill--" << fill << " ans-- " << ans << endl;
        }

        // while (itr <= n)
        // {
        //     if (itr < n && s[itr] == '.' && fill < 3)
        //     {
        //         fill++;
        //     }
        //     else if (fill == 3)
        //     {
        //         ans =2;
        //         break;
        //     }
        //     else if ((itr < n && s[itr] == '#'))
        //     {
        //         ans += effort(fill);
        //         fill = 0;
        //     }
        //     itr++;
        //     // cout << "itr--" << itr << " " << "fill--" << fill <<" ans-- "<<ans<< endl;
        // }
        // while (itr <= n)
        // {
        //     if (itr < n && s[itr] == '.' && fill < 4)
        //     {
        //         fill++;
        //     }
        //     else if (fill >= 4)
        //     {
        //         ans += effort(fill);
        //         fill = 0;
        //     }
        //     else if ((itr < n && s[itr] == '#'))
        //     {
        //         ans += effort(fill);
        //         fill = 0;
        //     }
        //     itr++;
        //     // cout << "itr--" << itr << " " << "fill--" << fill <<" ans-- "<<ans<< endl;
        // }
        // if (fill != 0 && ans != 2)
        //     ans += effort(fill);
        cout << ans << endl;
    }
    return 0;
}