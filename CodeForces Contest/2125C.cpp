#include<bits/stdc++.h>
using namespace std;
#define ll long long int


ll countBits(ll i) {
    ll cnt = 0;
    while (i) {
        cnt += (i & 1);
        i >>= 1;
    }
    return cnt;
}
ll countGood(ll num) {
    if (num <= 0) return 0;
    vector<ll>vec={2,3,5,7};
    ll ans = num;
    for (ll i = 1; i < (1 << 4); i++) {
        ll temp = 1;
        ll cnt = countBits(i);
        for (ll j = 0; j < 4; j++) {
            if (i & (1 << j)) {
                temp *= vec[j];
            }
        }
        ll div = num / (ll)temp;
        if (cnt & 1) ans -= div;
        else ans += div;
    }
    return ans;
}
int main(){
    ll t;
    cin >> t;
    while(t--){
        ll l,r;
        cin>>l>>r;
        cout << countGood(r) - countGood(l - 1) << endl;
    }
    return 0;
}