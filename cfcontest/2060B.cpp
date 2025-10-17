#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int main() {
    ll t;
    cin >> t;
    while (t--) {
        int n, m;
        cin >> n >> m;
        vector<vector<int>> v(n, vector<int>(m));
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                cin >> v[i][j];
            }
            sort(v[i].begin(), v[i].end());
        }
        int diff = n;
        bool flag = true;
        for (int i = 0; i < n; i++) {
            for (int j = 1; j < m; j++) {
                if (v[i][j] - v[i][j - 1] != diff) {
                    flag = false;
                    break;
                }
            }
            if (!flag) break;
        }
        if (flag) {
            vector<pair<int, int>> index;
            for (int i = 0; i < n; i++) {
                index.push_back({v[i][0], i + 1});
            }
            sort(index.begin(), index.end());
            for (auto it : index) {
                cout << it.second << " ";
            }
            cout << endl;
        } else {
            cout << -1 << endl;
        }
    }
    return 0;
}
