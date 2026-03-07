#include <bits/stdc++.h>
using namespace std;

#define ll long long

void forLoop(int n, vector<ll> &nums)
{
    for (ll i = 1; i <= n; i++)
    {
        cin >> nums[i];
    }
}

void solve()
{
    ll n;
    cin >> n;
    vector<ll> nums(n + 1);
    forLoop(n,nums);
    ll ans = 0;
    ll lim = sqrt(n);
    for (ll i = 1; i <= n; i++)
    {
        ll val = nums[i];
        if (val > lim)
        {
            for (ll j = 1; i + val * j <= n; j++)
            {
                if (nums[i + val * j] == j) ans++;
            }
        }
    }
    for (ll i = 1; i <= lim; i++)
    {
        for (ll j = 1; j <= n; j++)
        {
            ll val = i * nums[j];
            if (val < j && nums[j - val] == i)
                ans++;
        }
    }
    cout << ans << endl;
}

int main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}
