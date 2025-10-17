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
        for (ll i = 0; i < n; i++) {
            cin >> v[i];
        }
        
        ll ans = n;
        ll compare = n;
        bool flag = true;
        
        while (flag) {
            flag = false;  // Reset flag in each iteration
            for (ll i = 0; i <n; i++) {
                if (compare - i == v[i]) {
                    ans += i;
                    compare += i;
                    flag = true;  // Set flag if we find a match and update `compare`
                    break;  // Exit loop as soon as a match is found to avoid excess increments
                }
            }
            // If no match was found in the entire loop, flag remains false and we exit
        }
        
        cout << ans << endl;
    }
    return 0;
}
