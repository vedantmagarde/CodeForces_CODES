// A. Beautiful Year
#include <bits/stdc++.h>
using namespace std;
bool findout(int y)
{
    int temp = y;
    vector<bool> arr(10, false);
    while (temp)
    {
        int digit = temp % 10;
        if (arr[digit])
        {
            return false;
        }
        else
        {
            arr[digit] = true;
        }
        temp /= 10;
    }
    return true;
}
int main()
{
    int y;
    cin >> y;
    for (int i = y + 1;; i++)
    {
        if (findout(i))
        {
            cout << i;
            break;
        }
    }
    return 0;
}