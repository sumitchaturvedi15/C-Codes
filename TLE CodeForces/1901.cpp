#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n, x;
        cin >> n >> x;
        vector<int> v(n + 1);
        v.push_back(0);
        for (int i = 1; i <= n; i++)
        {
            cin >> v[i];
        }
        int min_fuel = 0;
        int diff = 0;
        for (int i = 1; i <= n; i++)
        {
            int value = v[i] - v[i - 1];
            diff = max(diff, value);
        }

        int last_diff = x - v[n];

        if (diff >= 2 * last_diff)
        {
            cout << diff << endl;
        }
        else
        {
            cout << 2 * (last_diff) << endl;
        }
    }
}