#include <bits/stdc++.h>
using namespace std;
void solve() {
    int a, b;
    cin >> a >> b;

    if (a == b) {
        cout << 0 << endl;
        cout << endl;
        return;
    }
    if ((a ^ b) <= a) {
        cout << 1 << endl;
        cout << (a ^ b) << endl;
        return;
    }
    int c = a | b;
    int x1 = a ^ c; 
    if (x1 <= a) {
        int x2 = c ^ b;
        cout << 2 << endl;
        cout << x1 << " " << x2 << endl;
        return;
    }
    cout << -1 << endl;
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}