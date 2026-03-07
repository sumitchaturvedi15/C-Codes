#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int main() {
    ll t;
    cin >> t;
    while (t--) {
        ll n, h, k;
        cin >> n >> h >> k;
        vector<ll> nums(n);
        for (ll i = 0; i < n; i++) {
            cin >> nums[i];
        }

        ll total = 0;
        for(int i=0;i<n;i++){
            total+=nums[i];
        }

        vector<ll> prefix(n);
        prefix[0] = nums[0];
        for (ll i = 1; i < n; i++) prefix[i] = prefix[i - 1] + nums[i];

        vector<ll> suffix(n);
        suffix[n - 1] = nums[n - 1];
        for (int i = n - 2; i >= 0; i--) suffix[i] = max(nums[i], suffix[i + 1]);

        auto comp = [&](int i) {
            ll first = prefix[i];
            ll second = (i > 0 ? prefix[i - 1] : 0) + suffix[i];
            return max(first, second);
        };

        ll cnt = 0;
        for (int i = 0; i < n; i++) {
            cnt = max(cnt, comp(i));
        }

        if (h <= cnt) {
            for (int i = 0; i < n; i++) {
                if (comp(i) >= h) {
                    cout << i + 1 << endl;
                    break;
                }
            }
            continue;
        }

        ll ans = 0;
        ll rem = h - cnt;
        ll chances = (rem + total - 1) / total;
        
        ans = chances * (n + k);
        h -= (chances * total);

        for (int i = 0; i < n; i++) {
            if (comp(i) >= h) {
                ans += (i + 1);
                break;
            }
        }

        cout << ans << endl;
    }
    return 0;
}