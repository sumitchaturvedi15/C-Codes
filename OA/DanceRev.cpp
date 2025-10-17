#include <bits/stdc++.h>
using namespace std;
const int big = 1e9;
vector<string> temp = {"up", "down", "right", "left"};
int getIndex(const string &s) {
    for (int i = 0; i < 4; i++) {
        if (temp[i] == s) return i;
    }
    return -1;
}
int main() {
    int n;
    cin >> n;
    vector<int> v(n);
    for (int i = 0; i < n; i++) {
        string s;
        cin >> s;
        v[i] = getIndex(s);
    }
    int dp[n + 1][4][4];
    for (int i = 0; i <= n; i++) {
        for (int j = 0; j < 4; j++) {
            for (int k = 0; k < 4; k++) {
                dp[i][j][k] = big;
            }
        }
    }
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            dp[0][i][j] = 0;
        }
    }
    for (int i = 0; i < n; i++) {
        int final = v[i];
        for (int j = 0; j < 4; j++) {
            for (int k = 0; k < 4; k++) {
                dp[i + 1][final][k] = min(dp[i + 1][final][k], dp[i][j][k] + (j != final));
                dp[i + 1][j][final] = min(dp[i + 1][j][final], dp[i][j][k] + (k != final));
            }
        }
    }
    int ans = INT_MAX;
    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 4; i++) {
            ans = min(ans, dp[n][j][i]);
        }
    }
    cout << ans << endl;
    return 0;
}
