#include <bits/stdc++.h>
using namespace std;

void generate_states(long long u, long long x, long long current_cost, map<long long, long long> &dist)
{

    if (dist.count(u) && dist[u] <= current_cost)
        return;
    dist[u] = current_cost;

    if (u == 0)
        return;

    generate_states(u / x, x, current_cost + 1, dist);

    long long rem = u % x;
    if (rem != 0)
    {
        long long adds_needed = x - rem;
        generate_states(u / x + 1, x, current_cost + adds_needed + 1, dist);
    }
}

int main()
{

    int t;
    if (cin >> t)
    {
        while (t--)
        {
            long long a, b, x;
            cin >> a >> b >> x;

            map<long long, long long> distA;
            map<long long, long long> distB;

            generate_states(a, x, 0, distA);
            generate_states(b, x, 0, distB);

            long long ans = abs(a - b);

            for (map<long long, long long>::iterator itA = distA.begin(); itA != distA.end(); ++itA)
            {
                long long va = itA->first;
                long long cost_a = itA->second;

                for (map<long long, long long>::iterator itB = distB.begin(); itB != distB.end(); ++itB)
                {
                    long long vb = itB->first;
                    long long cost_b = itB->second;

                    long long total_cost = cost_a + cost_b + abs(va - vb);
                    ans = min(ans, total_cost);
                }
            }

            cout << ans << endl;
        }
    }
    return 0;
}