#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    ll t;
    cin >> t;
    while(t--) {
        ll n;
        cin >> n;
        vector<ll> v(n);
        for(int i = 0; i < n; i++) {
            cin >> v[i];
        }
        bool flag = true;
        for(int i = 1; i < n; i++) {
            if(v[i - 1] > v[i]) {
                flag = false;
                break;
            } else {
                v[i] = v[i] - v[i - 1];
            }
        }
        if(flag) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
}
