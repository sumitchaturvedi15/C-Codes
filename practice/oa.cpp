#include <bits/stdc++.h>
using namespace std;
long long gcd(long long a, long long b) {
    if (b == 0) return a;
    return gcd(b, a % b);
}

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        long long k;
        cin >> n >> k;

        vector<long long> v(n);
        for (int i = 0; i < n; i++) {
            cin >> v[i];
        }
        bool chk = true;
        for (int i = 0; i < n; i++) {
            if (v[i] != k) {
                chk = false;
                break;
            }
        }

        if (chk) {
            cout << 0 << endl;
        } 
        else {
            int start = -1, end = n;
            for (int i = 0; i < n; i++) {
                if (v[i] != k) {
                    if (start == -1) start = i;
                    end = i;
                }
            }
            if (start == end) {
                cout << 1 << endl;
            } else {
                bool first = true, second = true;
                long long xor = (v[start] ^ k);
                for (int i = start; i <= end; i++) {
                    if (v[i] % k != 0) second = false;
                    if ((v[i] ^ k) != xor) first = false;
                }

                if (first || second) {
                    cout << 1 << endl;
                } else {
                    cout << 2 << endl;
                }
            }
        }
    }
    return 0;
}