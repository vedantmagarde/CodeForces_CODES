#include <iostream>

using namespace std;

void solve()
{
    int n;
    if (!(cin >> n))
        return;

    if (n == 2)
    {
        cout << 2 << "\n";
        return;
    }

    if (n == 3)
    {
        cout << 3 << "\n";
        return;
    }

    if (n % 2 == 0)
    {
        cout << 0 << "\n";
    }
    else
    {
        cout << 1 << "\n";
    }
}

int main()
{

    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        if (n == 2)
        {
            cout << 2 << endl;
        }
        else if (n == 3)
        {
            cout << 3 << endl;
        }
        else
        {

            (n % 2 == 0) ? cout << 0 : cout << 1;
            cout << endl;
        }
    }

    return 0;
}