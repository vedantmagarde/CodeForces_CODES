#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    int count = 0;
    bool flag = true;
    for (int i = 0; i < n; i++)
    {
        int temp;
        cin >> temp;
        count += ((temp) / 25);
        if (temp / 25 < count)
        {
            flag = false;
            break;
        }else{
            
        }
    }
    (flag) ? cout << "YES" : cout << "NO";
    return 0;
}