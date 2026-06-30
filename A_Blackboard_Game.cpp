#include <bits/stdc++.h>
using namespace std;
void print(int a)
{
    if (a == 3)
    {
        cout << "Bob";
    }
    else
    {
        cout << "Alice";
    }
    cout << endl;
}
int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        print((n - 1) % 4);
    }

    return 0;
}