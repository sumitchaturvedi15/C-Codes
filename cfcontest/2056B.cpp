#include <bits/stdc++.h>
using namespace std;
#define ll long long int
void dfs(int node, vector<vector<int>>& adj, vector<int>& visited, stack<int>& st) {
    visited[node] = 1;
    for (auto it : adj[node]) {
        if (!visited[it]) {
            dfs(it, adj, visited, st);
        }
    }
    st.push(node);
}

int main() {
    ll t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<string> v(n);
        for (int i = 0; i < n; i++) {
            string s;
            cin >> s;
            v[i] = s;
        }
        vector<vector<int>> adj(n + 1);
        for (int i = 0; i < n; i++) {
            string temp = v[i];
            for (int j = 0; j < temp.size(); j++) {
                if (temp[j] == '1') {
                    if(j+1>i+1){
                        adj[i+1].push_back(j+1);
                    }
                }
            }
        }
        vector<int> visited(n + 1, 0);
        stack<int> st;

        for (int i = 1; i <= n; i++) {
            if (!visited[i]) {
                dfs(i, adj, visited, st);
            }
        }
        vector<int> ans;
        while (!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }
        for (int i = 0; i < ans.size(); i++) {
            cout << ans[i] << " ";
        }
        cout << endl;
    }
    return 0;
}
