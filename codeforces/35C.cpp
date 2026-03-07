#include <bits/stdc++.h>
#define ll long long int

void solve(){
    int n, m;
    std::cin >> n >> m;

    std::vector<std::vector<int>> visited(n, std::vector<int>(m, 0));

    int k;
    std::cin >> k;

    std::vector<std::pair<int,int>> v;
    for(int i = 1; i <= k; i++){
        int a, b;
        std::cin >> a >> b;
        a -= 1;
        b -= 1;
        v.push_back({a, b});
    }

    std::queue<std::pair<int,int>> q;
    for(int i = 0; i < k; i++){
        int a = v[i].first, b = v[i].second;
        visited[a][b] = 1;
        q.push({a, b});
    }

    std::vector<std::vector<int>> dir = {{-1,0},{0,1},{0,-1},{1,0}};

    int ai = -1, aj = -1;

    while(!q.empty()){
        int i = q.front().first;
        int j = q.front().second;
        ai = i, aj = j;
        q.pop();

        for(int t = 0; t < 4; t++){
            int ii = i + dir[t][0], jj = j + dir[t][1];
            if(ii >= 0 && ii < n && jj >= 0 && jj < m && !visited[ii][jj]){
                visited[ii][jj] = 1;
                q.push({ii, jj});
            }
        }
    }

    std::cout << ai + 1 << " " << aj + 1 << std::endl;
    return;
}

int main(){
    std::freopen("input.txt", "rt", stdin);
    std::freopen("output.txt", "wt", stdout);

    solve();
    return 0;
}