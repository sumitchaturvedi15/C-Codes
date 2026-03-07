#include <bits/stdc++.h>
using namespace std;
#define ll long long int
int main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        string s;
        cin >> s;
        ll cnt0 = 0;
        for (ll i = 0; i < n; i++)
        {
            if (s[i] == '0')
            {
                cnt0++;
            }
        }
        ll cnt1 = n - cnt0;
        if (cnt1 == 0)
        {
            cout << 0 << endl;
            continue;
        }
        else if (cnt0 & 1)
        {
            cout << cnt0 << endl;
            for (int i = 0; i < n; i++)
            {
                if (s[i] == '0')
                {
                    cout << i + 1 << " ";
                }
            }
            cout << endl;
        }
        else if (!(cnt1 & 1))
        {
            cout << cnt1 << endl;
            for (int i = 0; i < n; i++)
            {
                if (s[i] == '1')
                {
                    cout << i + 1 << " ";
                }
            }
            cout << endl;
        }
        else
        {
            cout << -1 << endl;
        }
    }
    return 0;
}