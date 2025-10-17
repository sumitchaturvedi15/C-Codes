#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define FAST_IO ios::sync_with_stdio(false); cin.tie(nullptr);

int main() {
    FAST_IO;

    int t;
    cin >> t; // Number of test cases

    while (t--) {
        int n, m;
        cin >> n >> m;
        string s;
        cin >> s;

        vector<vector<ll>> grid(n, vector<ll>(m));
        vector<ll> rowSum(n, 0), colSum(m, 0);

        // Input the grid and calculate row and column sums
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cin >> grid[i][j];
                rowSum[i] += grid[i][j];
                colSum[j] += grid[i][j];
            }
        }

        // Determine the target sum for rows and columns
        ll targetSum = accumulate(rowSum.begin(), rowSum.end(), 0LL) / (n + m - 1);

        // Restore the cleared path
        int x = 0, y = 0; // Start at (0, 0)
        for (char move : s) {
            if (move == 'D') {
                x++; // Move downward
            } else if (move == 'R') {
                y++; // Move rightward
            }

            // Calculate the required value to restore the sum
            ll requiredValue = targetSum - (rowSum[x] + colSum[y] - grid[x][y]);
            grid[x][y] = requiredValue;
            rowSum[x] += requiredValue;
            colSum[y] += requiredValue;
        }

        // Output the restored grid
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cout << grid[i][j] << " ";
            }
            cout << "\n";
        }
    }

    return 0;
}
