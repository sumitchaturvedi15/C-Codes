#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int main() {
    ll t;
    cin >> t;
    while (t--) {
        ll n, k;
        cin >> n >> k;
        vector<vector<ll>> v(k, vector<ll>(2));

        for (ll i = 0; i < k; i++) {
            for (ll j = 0; j < 2; j++) {
                cin >> v[i][j];
            }
        }

        map<ll, ll> mpp;
        for (ll i = 0; i < k; i++) {
            mpp[v[i][0]] += v[i][1];
        }
        ll ans = 0;
        vector<int>values;
        for (auto it = mpp.rbegin(); it != mpp.rend() && n > 0; ++it) {
            values.push_back(it->second);
        }
        sort(values.rbegin(),values.rend());
        for(int i=0;i<values.size();i++){
            n--;
            if(n>=0){
                ans+=values[i];
            }
        }
        cout << ans << endl;
    }
    return 0;
}
