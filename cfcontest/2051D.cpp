#include <bits/stdc++.h>
using namespace std;
#define ll long long int
int main() {
    ll t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;

        vector<vector<ll>> v(n, vector<ll>(n, 0));
        ll i = 0, j = N / 2;
        for (ll z = 1; z <= N * N; ++z) {
            v[i][j] = z;
            ll newIndex = (i - 1 + N) % N;
            ll newSecond = (j + 1) % N;
            if (v[newIndex][newSecond] != 0) {
                newIndex = (i + 1) % N;
                newSecond = j;
            }
            i = newIndex;
            j = newSecond;
        }

        for (ll i = 0; i < N; ++i) {
            for (ll j = 0; j < N; ++j) {
                v[i][j] = (v[i][j] - 1) % N + 1;
            }
        }

        for (const auto& row : v) {
            for (ll val : row) {
                cout << val << " ";
            }
            cout << endl;
        }
    }
    return 0;
}
