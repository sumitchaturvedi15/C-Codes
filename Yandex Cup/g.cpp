#include <bits/stdc++.h>
using namespace std;

const int N = 1e7 + 1;
vector<int> spf(N);
vector<bool> ok(N);

// build smallest prime factor
void sieve() {
    iota(spf.begin(), spf.end(), 0);
    for (int i = 2; i * i < N; i++) {
        if (spf[i] == i) {
            for (int j = i * i; j < N; j += i)
                if (spf[j] == j) spf[j] = i;
        }
    }
}

// mark beautiful numbers
void mark() {
    ok[1] = true;
    for (int i = 2; i < N; i++) {
        int x = i;
        bool good = true;
        while (x > 1) {
            int p = spf[x], c = 0;
            while (x % p == 0) x /= p, c++;
            if (c < 2) { good = false; break; }
        }
        ok[i] = good;
    }
}

void prep() {
    sieve();
    mark();
}

void run() {
    int n;
    cin >> n;
    vector<int> a(n);
    for (int &x : a) cin >> x;

    long long ans = 0;
    for (int i = 0; i < n;) {
        if (!ok[a[i]]) { i++; continue; }
        int j = i;
        while (j < n && ok[a[j]]) j++;

        vector<pair<long long,int>> seg;
        for (int k = i; k < j; k++) {
            vector<pair<long long,int>> tmp = {{a[k],1}};
            ans += a[k];
            for (auto &p : seg) {
                long long g = __gcd(1LL*a[k], p.first);
                ans += g * p.second;
                if (g == tmp.back().first) tmp.back().second += p.second;
                else tmp.push_back({g, p.second});
            }
            seg.swap(tmp);
        }
        i = j;
    }
    cout << ans << "\n";
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    prep();

    int t; 
    cin >> t;
    while (t--) run();
    return 0;
}
