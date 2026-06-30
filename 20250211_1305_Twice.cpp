#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    for (int i = 0; i < t; i++)
    {
        int n;
        cin >> n;
        vector<int> arr;
        for (int i = 0; i < n; i++)
        {
            int temp;
            cin >> temp;
            arr.push_back(temp);
        }
        unordered_map<int, int> hash;
        for (int j = 0; j < arr.size(); j++)
        {
            hash[arr[j]]++;
        }
        int ans = 0;
        for (auto itr = hash.begin(); itr != hash.end(); itr++)
        {
            if (itr->second >= 2)
            {
                ans++;
            }
        }
        cout << ans << endl;
    }
    return 0;
}


// 20:352