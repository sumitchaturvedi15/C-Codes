#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    ll t;
    cin >> t;
    while(t--) {
        ll n, k;
        cin >> n >> k;
        vector<ll> v(n);
        for(int i = 0; i < n; i++) {
            cin >> v[i];
        }

        sort(v.begin(), v.end());
        ll score = 0;
        int l = 0, r = n - 1;

        while (l < r) {
            if (v[l] + v[r] == k) {
                score++;
                l++;
                r--;
            } else if (v[l] + v[r] < k) {
                l++;
            } else {
                r--;
            }
        }

        cout << score << endl;
    }
}
