#include <iostream>
#include <vector>
using namespace std;
#define ll long long int

int main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n, x;
        cin >> n >> x;
        vector<ll> v(n);
        v.push_back(0);
        for (ll i = 1; i < n+1; i++)
        {
            cin >> v[i];
        }
        ll maxvalue = 0;
        for (ll i = 1; i < n+1; i++)
        {
            if (v[i] - v[i - 1] > maxvalue)
            {
                maxvalue = v[i] - v[i - 1];
            }
        }

        ll value = 2 * (x - v[n]);
        if (value >= maxvalue)
        {
            cout << value << endl;
        }
        else if (value < maxvalue)
        {
            cout << maxvalue << endl;
        }
    }
    return 0;
}