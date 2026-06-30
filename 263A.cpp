// Beautiful Matrix
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int arr[5][5];
    int i = 0, j = 0;
    bool flag = false;
    for (; i < 5; i++)
    {
        for (j = 0; j < 5; j++)
        {
            int temp;
            cin >> temp;
            if (temp == 1)
            {
                flag = true;
                break;
            }
        }
        if (flag)
            break;
    }
    cout << abs(2- i) + abs(2 - j);
    return 0;
}