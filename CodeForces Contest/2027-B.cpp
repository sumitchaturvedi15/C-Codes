#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int main() {
    ll t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        vector<ll> v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }
        ll ans = INT_MAX;
        
        for (int i = 0; i < n; i++) {
            ll current = v[i];
            ll cnt = 0;
            for (int j = i + 1; j < n; j++) {
                if (v[j] > current) {
                    cnt++;
                }
            }
            ans = min(ans, i + cnt);
        }
        
        cout << ans << endl;
    }
    return 0;
}
