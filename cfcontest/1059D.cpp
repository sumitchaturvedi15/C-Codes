#include <bits/stdc++.h>

using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        auto q = [&](int v, int l, int r) {
            cout << "? " << v << " " << l << " " << r << endl;
            long long sum;
            cin >> sum;
            return sum;
        };

        long long sum1 = q(1, 1, n), sum2 = q(2, 1, n), k = sum2 - sum1;
        int l = 1, r = n;
        int ans1 = n + 1;

        while (l <= r) {
            int mid = l + (r - l) / 2;
            long long mid1 = q(1, 1, mid);
            long long mid2 = q(2, 1, mid);
            long long diff = mid2 - mid1;

            if (diff > 0) {
                ans1 = mid;
                r = mid - 1;
            } else {
                l = mid + 1;
            }
        }
        int ans2 = ans1 + k - 1;
        cout << "! " << ans1 << " " << ans2 << endl;
    }

    return 0;
}