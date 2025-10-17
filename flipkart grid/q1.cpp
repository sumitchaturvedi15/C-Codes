#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> candies(n);
    int maxCandy = 0;

    for (int i = 0; i < n; i++) {
        cin >> candies[i];
        maxCandy = max(maxCandy, candies[i]);
    }

    long long ans = 0;

    // Try every possible box size k
    for (int k = 1; k <= maxCandy; ++k) {
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (candies[i] % k == 0) {
                count++;
            }
        }
        long long cnt=count*k;
        if (count >= 2) {
            ans = max(ans, cnt); // take exactly k candies from 2 varieties
        }
    }

    cout << ans << endl;
    return 0;
}
