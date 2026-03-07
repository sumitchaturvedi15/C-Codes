#include <bits/stdc++.h>
using namespace std;
#define ll long long

bool check(ll s, ll m, ll val){
    ll l = 0, r = 0;

    for(int i = 0; i <= 120; i++){
        ll temp =0;
        if(i<=62){
            temp= (s >> i) & 1LL;
        }
        bool flag = false;
        if(i<=62){
            flag=((m >> i) & 1LL);
        }

        if(flag){
            ll minv = l;
            ll maxv = r + val;

            if((minv&1LL)!= temp) minv++;
            if((maxv&1LL) != temp) maxv--;

            if(minv > maxv) return false;

            l = minv / 2;
            r = maxv / 2;
        }
        else{
            ll minV = l;
            ll maxV = r;

            if((minV&1LL) != temp) minV++;
            if((maxV&1LL) != temp) maxV--;

            if(minV > maxV) return false;

            l = minV / 2;
            r = maxV / 2;
        }
    }

    return (l == 0 && r == 0);
}

void solve() {
    ll s, m;
    cin >> s >> m;

    if(!check(s, m, s)){
        cout << -1 << endl;
        return;
    }

    ll l = 1, r = s, ans = s;

    while(l <= r){
        ll mid = l + (r - l) / 2;

        if(check(s, m, mid)){
            ans = mid;
            r = mid - 1;
        }
        else{
            l = mid + 1;
        }
    }

    cout << ans << endl;
}

int main() {
    ll t;
    cin >> t;
    while (t--) solve();

    return 0;
}