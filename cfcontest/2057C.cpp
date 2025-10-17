#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int main()
{
    int t;
    cin >> t;
    while (t--)
    {
        ll l, r;
        cin >> l >> r;
        vector<ll> v = {l, l + 1, l + 2, r - 2, r - 1, r};
        v.erase(remove_if(v.begin(), v.end(), [l, r](ll x)
                          { return x < l || x > r; }),
                v.end());

        ll maxSum = 0;
        vector<ll> ans(3);
        for (int i = 0; i < v.size(); ++i)
        {
            for (int j = i + 1; j < v.size(); ++j)
            {
                for (int k = j + 1; k < v.size(); ++k)
                {
                    ll a = v[i], b = v[j], c = v[k];
                    ll currentSum = (a ^ b) + (b ^ c) + (a ^ c);
                    if (currentSum > maxSum)
                    {
                        maxSum = currentSum;
                        ans = {a, b, c};
                    }
                }
            }
        }

        cout << ans[0] << " " << ans[1] << " " << ans[2] << endl;
    }
    return 0;
}
