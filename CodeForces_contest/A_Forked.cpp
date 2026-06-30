#include <bits/stdc++.h>
using namespace std;
void f(vector<vector<int>> &arr, vector<vector<int>> &sym, int a, int b, int x, int y)
{
    for (int i = 0; i < 4; i++)
    {
        int x1 = x + (a * sym[i][0]);
        int y1 = y + (b * sym[i][1]);
        arr.push_back({x1, y1});
    }
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int a, b, xk, yk, xq, yq;
        cin >> a >> b >> xk >> yk >> xq >> yq;
        vector<vector<int>> sym = {{1, 1}, {-1, 1}, {1, -1}, {-1, -1}};
        vector<vector<int>> k;
        vector<vector<int>> q;
        f(k, sym, a, b, xk, yk);
        f(k, sym, b, a, xk, yk);
        f(q, sym, a, b, xq, yq);
        f(q, sym, b, a, xq, yq);
        struct pair_hash
        {
            size_t operator()(const pair<int, int> &p) const
            {
                return hash<int>()(p.first) ^ (hash<int>()(p.second) << 1);
            }
        };
        unordered_set<pair<int, int>, pair_hash> st;
        for (int i = 0; i < 8; i++)
        {
            for (int j = 0; j < 8; j++)
            {
                if (k[i][0] == q[j][0] && k[i][1] == q[j][1])
                {
                    st.insert({k[i][0], k[i][1]});
                }
            }
        }
        cout << st.size() << endl;
    }

    return 0;
}