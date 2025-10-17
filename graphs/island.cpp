class Solution {
private:
    void bfs(int i, int j, vector<vector<int>>&visited, vector<vector<char>>grid){
        visited[i][j]=1;
        int n=grid.size(),m=grid[0].size();
        queue<pair<int,int>>q;
        q.push({i,j});
        while(!q.empty()){
            int a=q.front().first,b=q.front().second;
            q.pop();
            if(b+1<m){
                if(grid[a][b+1]=='1' && !visited[a][b+1]){
                    visited[a][b+1]=1;
                    q.push({a,b+1});
                }
            }
            if(a+1<n){
                if(grid[a+1][b]=='1' && !visited[a+1][b]){
                    visited[a+1][b]=1;
                    q.push({a+1,b});
                }
            }
            if(a-1>=0){
                if(grid[a-1][b]=='1' && !visited[a-1][b]){
                    visited[a-1][b]=1;
                    q.push({a-1,b});
                }
            }
            if(b-1>=0){
                if(grid[a][b-1]=='1' && !visited[a][b-1]){
                    visited[a][b-1]=1;
                    q.push({a,b-1});
                }
            }
            // for(int drow=-1;drow<=1;drow++){
            //     for(int dcol=-1;dcol<=1;dcol++){
            //         int x=a+drow, y=b+dcol;
            //         if(x>=0 && x<n && y>=0 && y<m && grid[x][y]=='1' && !visited[x][y]){
            //             visited[x][y]=1;
            //             q.push({x,y});
            //         }
            //     }
            // }
        }
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        int n=grid.size(), m=grid[0].size();
        vector<vector<int>>visited(n,vector<int>(m,0));
        int ans=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(!visited[i][j] && grid[i][j]=='1'){
                    ans++;
                    bfs(i,j,visited,grid);
                }
            }
        }
        return ans;
    }
};