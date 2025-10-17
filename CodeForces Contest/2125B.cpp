#include <bits/stdc++.h>
using namespace std;
#define ll long long int

ll gcd(ll a, ll b){
    while(b){
        a%=b;
        swap(a,b);
    }
    return a;
}

int main() {
    ll t;
    cin >> t;
    while (t--) {
        ll a, b, k;
        cin >> a >> b >> k;
        ll g = gcd(a, b);
        ll val1 = (a + k - 1) / k;
        ll val2 = (b + k - 1) / k;
        ll chck = max(val1, val2);

        if (g >=chck) {
            cout << 1 <<endl;
        } else {
            cout << 2 <<endl;
        }
    }

    return 0;
}
