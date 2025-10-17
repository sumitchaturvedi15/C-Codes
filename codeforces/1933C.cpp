#include <bits/stdc++.h>
using namespace std;
#define ll long long int
int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cout.tie(NULL);
    ll t;
    cin >> t;
    while (t--)
    {
        int ans = 0, n, k, a, b, l, r, mini = INT_MAX, maxi = INT_MIN;
        bool flag = true;

        set<ll> s;
        vector<ll> v;
        cin >> a >> b >> l;
        int x = 0, y = 0;
        while (pow(a, x) <= l)
        {
            if (pow(a, x) <= l)
            {
                x++;
            }
            else
            {
                break;
            }
        }
        while (pow(b, y) <= l)
        {
            if (pow(b, y) <= l)
            {
                y++;
            }
            else
            {
                break;
            }
        }

        for (int i = 0; i <= x; i++)
        {
            for (int j = 0; j <= y; j++)
            {
                ll k = (pow(a, i)) * (pow(b, j));
                if (l % k == 0)
                {
                    s.insert(l / k);
                }
            }
        }
        cout << s.size() << endl;
    }
}