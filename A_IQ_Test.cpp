#include <bits/stdc++.h>
using namespace std;
bool findpos(char arr[4][4], int i, int j)
{
    int i_s = i - 1;
    int j_s = j - 1;
    unordered_map<char, int> m;
    for (int x = i_s; x <= i; x++)
    {
        for (int y = j_s; y <= j; y++)
        {
            m[arr[x][y]]++;
        }
    }
    for (auto x : m)
    {
        if (x.second >= 3)
        {
            return true;
        }
    }
    return false;
}
int main()
{
    char arr[4][4];
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            cin >> arr[i][j];
        }
    }
    bool flag = false;
    for (int i = 1; i < 4; i++)
    {
        for (int j = 1; j < 4; j++)
        {
            if (findpos(arr, i, j))
            {
                flag = true;
                break;
            }
        }
        if (flag == true)
            break;
    }
    (flag) ? cout << "YES" : cout << "NO";
    return 0;
}