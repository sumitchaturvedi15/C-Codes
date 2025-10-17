#include <bits/stdc++.h>
using namespace std;
#define ll long long int

int main() {
    ll t;
    cin >> t;
    while (t--) {
        ll n, m1, m2;
        cin >> n >> m1 >> m2;

        vector<pair<int, int>> edgeF(m1), edgeG(m2);

        for (int i = 0; i < m1; i++) {
            int u, v;
            cin >> u >> v;
            if (u > v) swap(u, v);  
            edgeF[i] = {u, v};
        }

        for (int i = 0; i < m2; i++) {
            int u, v;
            cin >> u >> v;
            if (u > v) swap(u, v);  
            edgeG[i] = {u, v};
        }

        sort(edgeF.begin(), edgeF.end());
        sort(edgeG.begin(), edgeG.end());

        int totalCost = 0;
        int i = 0, j = 0;

        while (i < m1 && j < m2) {
            if (edgeF[i] < edgeG[j]) {
                totalCost += 1;  
                i++;
            } else if (edgeF[i] > edgeG[j]) {
                totalCost += 1;  
                j++;
            } else {
                i++;
                j++;  
            }
        }

        while (i < m1) {
            totalCost += 1;
            i++;
        }

        while (j < m2) {
            totalCost += 1;
            j++;
        }

        cout << totalCost << endl;
    }
    return 0;
}
