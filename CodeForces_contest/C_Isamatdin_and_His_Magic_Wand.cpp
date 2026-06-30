#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        vector<int> a;
        int even = 0, odd = 0;
        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            if (temp % 2 == 0)
                even++;
            else
                odd++;
            a.push_back(temp);
        }
        // for (int i = 0; i < a.size(); i++)
        // {
        //     for (int j = 0; j < a.size(); j++)
        //     {
        //         if (a[i] < a[j] && a[i] % 2 != a[j] % 2)
        //             swap(a[i], a[j]);
        //     }
        // }
        if (even == 0 || odd == 0)
        {

            for (int i = 0; i < a.size(); i++)
            {
                cout << a[i] << " ";
            }
        }
        else
        {
            vector<int> arr = a;
            sort(arr.begin(), arr.end());
            for (int i = 0; i < arr.size(); i++)
            {
                cout << arr[i] << " ";
            }
        }
        cout << endl;
    }
    return 0;
}