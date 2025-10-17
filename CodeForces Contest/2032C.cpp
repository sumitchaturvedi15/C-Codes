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
        sort(v.begin(), v.end());
        ll print = n;
        ll first = 1,last = n;
        while (last >= first) {
            ll mid = last+first;
            mid=mid/2;
            bool ans = false;
            if (mid == 1) {
                print = min(n - 1, print);
                first = mid + 1;
                continue;
            }
            for (ll i = 0; i + mid - 1 < n; i++) {
                ll temp = v[i] + v[i + 1]; 
                if (temp > v[i + mid - 1]) {
                    ans = true;
                    break;
                }
            }
            if (ans) {
                print = min(n - mid, print);
                first = mid + 1; 
            } 
            else {
                last = mid - 1; 
            }
        }
        cout << print << endl;
    }
}
