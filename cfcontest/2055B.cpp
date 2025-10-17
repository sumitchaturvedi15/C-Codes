#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int main()
{
    ll t;
    cin >> t;
    while (t--)
    {
        ll n;
        cin >> n;
        vector<ll> a(n), b(n);
        
        for (ll i = 0; i < n; i++) {
            cin >> a[i];
        }
        
        for (ll i = 0; i < n; i++) {
            cin >> b[i];
        }
        // simply just check for the max difference between the array b if any place its value is greater than a then output will be false
        ll maxDiff = 0;
        int index=-1;
        for (ll i = 0; i < n; i++) {
            if (b[i] > a[i]) {
                maxDiff = max(maxDiff, b[i] - a[i]);
                index=i;
            }
        }

        bool isValid = true;
        for (ll i = 0; i < n; i++) {
            if (i!=index && a[i] - maxDiff < b[i]) {
                isValid = false;
                break;
            }
        }

        if (isValid) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }
    return 0;
}
