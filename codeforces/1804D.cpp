#include <bits/stdc++.h>
using namespace std;
#define ll long long
void print(vector<ll> &a, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    return;
}

void solve()
{
    ll n, x, y;
    cin >> n >> x >> y;
    vector<ll> nums(n);
    for (ll i = 0; i < n; i++)
    {
        cin >> nums[i];
    }

    vector<ll> v1, v3;
    ll l = -1, r = LLONG_MAX;

    for (ll i = x; i < y; i++)
    {
        v1.push_back(nums[i]);
        if (nums[i] < r)
        {
            r = nums[i];
            l = i - x;
        }
    }

    ll len = v1.size();
    vector<ll> v2(len);

    for (ll i = 0; i < len; i++)
        v2[i] = v1[(l + i) % len];

    for (ll i = 0; i < x; i++)
    {
        v3.push_back(nums[i]);
    }
    for (ll i = y; i < n; i++)
    {
        v3.push_back(nums[i]);
    }

    len = v3.size();
    for (ll i = 0; i < v3.size(); i++)
    {
        if (v3[i] > v2[0])
        {
            len = i;
            break;
        }
    }

    vector<ll> ans;
    for (int i = 0; i < len; i++)
    {
        ans.push_back(v3[i]);
    }

    for (int i = 0; i < v2.size(); i++)
    {
        ans.push_back(v2[i]);
    }

    for (int i = len; i < v3.size(); i++)
    {
        ans.push_back(v3[i]);
    }

    print(ans, n);
    cout << endl;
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