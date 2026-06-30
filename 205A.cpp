// A. Little Elephant and Rozdil
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int count = 1;
    int n;
    cin >> n;
    int mini = INT_MAX;
    int ans = 0;
    bool flag = true;
    for (int i = 1; i <= n; i++)
    {
        int temp;
        cin >> temp;
        if (mini == temp)
        {
            flag = false;
            // break;
            // cout << "Still Rozdil";
        }
        else
        {
            if (mini > temp)
            { 
                ans = count;
                mini = min(mini, temp);
                flag=true;
            }
        }
        count++;
    }
    (flag) ? cout << ans : cout << "Still Rozdil";
    ;
    return 0;
}