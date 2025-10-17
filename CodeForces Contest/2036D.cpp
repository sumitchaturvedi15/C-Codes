#include <iostream>
#include <vector>
#include <string>
using namespace std;

int main() {
    int t;
    cin >> t; // Read number of test cases

    while (t--) {
        int n, m;
        cin >> n >> m; // Read dimensions of the carpet
        vector<vector<int>> carpet(n, vector<int>(m));

        // Read the carpet
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cin >> carpet[i][j];
            }
        }

        string target = "1543";
        int count = 0;
        string spiralOrder;

        // Define boundaries for the spiral traversal
        int left = 0, right = m - 1, top = 0, bottom = n - 1;

        // Spiral traversal
        while (left <= right && top <= bottom) {
            // Traverse from left to right
            for (int j = left; j <= right; j++) {
                spiralOrder += to_string(carpet[top][j]);
            }
            top++;
            
            // Traverse from top to bottom
            for (int i = top; i <= bottom; i++) {
                spiralOrder += to_string(carpet[i][right]);
            }
            right--;
            
            if (top <= bottom) {
                // Traverse from right to left
                for (int j = right; j >= left; j--) {
                    spiralOrder += to_string(carpet[bottom][j]);
                }
                bottom--;
            }

            if (left <= right) {
                // Traverse from bottom to top
                for (int i = bottom; i >= top; i--) {
                    spiralOrder += to_string(carpet[i][left]);
                }
                left++;
            }
        }

        // Count occurrences of "1543"
        size_t pos = spiralOrder.find(target);
        while (pos != string::npos) {
            count++;
            pos = spiralOrder.find(target, pos + 1);
        }

        cout << count << endl; // Output the result for each test case
    }

    return 0;
}
