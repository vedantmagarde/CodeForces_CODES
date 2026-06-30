#include <bits/stdc++.h>
using namespace std;
int main()
{
    ifstream fin("input.txt");
    ofstream fout("output.txt");
    int n;
    fin >> n;
    vector<pair<int, int>> arr;
    for (int i = 1; i <= 2 * n; i++)
    {
        int temp;
        fin >> temp;
        arr.push_back({temp, i});
    }
    sort(arr.begin(), arr.end(), [](const pair<int, int> &a, const pair<int, int> &b)
         { if(a.first == b.first) return a.second > b.second;
        return a.first > b.first;});
    bool flag = false;
    for (int i = 0; i < 2 * n; i+=2)
    {
        if ((i + 1 < arr.size()) && arr[i].first != arr[i + 1].first)
        {
            flag = true;
            break; 
        }
    }

    if (flag)
    {
        fout << -1<<endl;
    }
    else
    {
        for (int i = 0; i < 2 * n; i+=2)
        {
            if ((i + 1 < arr.size()) && arr[i].first == arr[i + 1].first)
            {
                fout << arr[i].second << " " << arr[i + 1].second << endl;
            }
        }
    }
    fin.close();
    fout.close();
    return 0;
}