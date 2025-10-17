#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;

    vector<vector<int>> v;
    while (n--)
    {
        vector<int> temp(m);
        for (int i = 0; i < m; i++)
        {
            cin >> temp[i];
            if (i > 0)
            {
                temp[i] = temp[i] + temp[i - 1];
            }
        }
        v.push_back(temp);
    }

    int x1, y1, x2, y2;
    cout << "ENTER: " << endl;
    cin >> x1 >> y1 >> x2 >> y2;
    int sum = 0;
    for (int i = y1; i <= y2; i++)
    {
        if (x1 != 0)
        {
            sum += (v[i][x2] - v[i][x1 - 1]);
        }
        else
        {
            sum += v[i][x2];
        }
    }

    cout << sum << endl;
}