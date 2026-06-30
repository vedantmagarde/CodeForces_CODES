#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, x;
        cin >> n >> x;
        vector<int> arr(n);
        for (int i = 0; i < n; i++)
        {
            cin >> arr[i];
        }
        int count = 0;
        int itr = 0;
        bool flag = true;
        while (itr < n)
        {
            if (itr < n && arr[itr] == 0)
            {
                itr++;
                count++;
            }
            else if (itr < n && arr[itr] == 1 && flag)
            {
                itr += x;
                count += x;
                flag = false;
            }
            else
            {
                break;
            }
        }
        if (count >= n)
        {
            cout << "yes" << endl;
        }
        else
        {
            cout << "no" << endl;
        }
    }
    return 0;
}