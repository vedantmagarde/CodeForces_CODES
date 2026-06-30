#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        string s;
        cin >> n >> k >> s;
        queue<int> q;
        int count = 0;
        for (int i = 0; i < k; i++)
        {
            if (s[i] == 'W')
                count++;
            q.push(s[i]);
        }
        int itr = k;
        int ans = count;
        while (itr < s.length())
        {
            // cout<<count<<endl;
            if (s[itr] == 'W')
            count++;
            q.push(s[itr]);
            if (q.front() == 'W')
            count--;
            q.pop();
            ans = min(count, ans);
            itr++;
            // cout<<count<<endl<<endl;
        }
        cout << ans << endl;
    }

    return 0;
}