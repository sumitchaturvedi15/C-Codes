#include <bits/stdc++.h>
using namespace std;

static vector<unsigned long long> fibv;

void build_fib() {
    fibv = {0, 1, 1};
    while (true) {
        unsigned long long a = fibv.back() + fibv[fibv.size() - 2];
        if (a > (unsigned long long)1e18) break;
        fibv.push_back(a);
    }
}

pair<int, vector<int>> solve_one(long long n, unsigned long long k) {
    if (k == 1) {
        int s = (n + 1) / 2;
        int a = (int)(n - (2 * s - 1));
        vector<int> lens(s, 1);
        for (int i = 0; i < a; ++i) lens[i] = 2;

        vector<int> blocks;
        int pos = 1;
        for (int i = 0; i < (int)lens.size() - 1; ++i) {
            pos += lens[i];
            blocks.push_back(pos);
            ++pos;
        }
        return {(int)blocks.size(), blocks};
    }

    vector<int> lens;
    unsigned long long rem = k;
    for (int i = (int)fibv.size() - 1; i >= 3; --i) {
        while (rem % fibv[i] == 0) {
            rem /= fibv[i];
            lens.push_back(i);
        }
    }
    if (rem != 1) return {-1, {}};

    long long s = (long long)lens.size();
    long long need = accumulate(lens.begin(), lens.end(), 0LL) + (s ? (s - 1) : 0);

    if (n < need) return {-1, {}};  // Not enough space

    long long delta = n - need;

    // If there's an odd leftover delta, fix it smartly
    if (delta % 2 == 1) {
        if (delta < 3) return {-1, {}};  // can't adjust
        lens.push_back(2);
        delta -= 3;
    }

    // Fill remaining with 1s and 2s
    for (long long i = 0; i < delta / 2; ++i)
        lens.push_back(1);

    // Build block positions
    vector<int> blocks;
    int pos = 1;
    for (int i = 0; i < (int)lens.size() - 1; ++i) {
        pos += lens[i];
        blocks.push_back(pos);
        ++pos;
    }

    return {(int)blocks.size(), blocks};
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    build_fib();

    long long n;
    unsigned long long k;
    cin >> n >> k;

    auto res = solve_one(n, k);

    if (res.first == -1) {
        cout << -1 << '\n';
    } else {
        cout << res.first << '\n';
        for (int i = 0; i < res.first; ++i)
            cout << res.second[i] << (i + 1 == res.first ? '\n' : ' ');
        if (res.first == 0) cout << '\n';
    }

    return 0;
}
