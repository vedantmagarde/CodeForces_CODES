// A. Reconnaissance 2
#include <bits/stdc++.h>
using namespace std;
int main()
{
    int n;
    cin >> n;
    vector<int> temp;
    for (int i = 0; i < n; i++)
    {
        int t;
        cin >> t;
        temp.push_back(t);
    }
    int min = INT_MAX;
    int idx = -1;
    for (int i = 0; i < temp.size(); i++)
    {
        if ((i + 1 < temp.size()) && (abs(temp[i + 1] - temp[i]) < min))
        {
            min = abs(temp[i + 1] - temp[i]);
            idx = i;
        }
    }
    if (abs(temp[temp.size() - 1] - temp[0]) < min)
    {
        cout << temp.size() << " " << 1;
    }
    else
    {
        cout << idx + 1 << " " << idx + 2;
    }

    return 0;
}