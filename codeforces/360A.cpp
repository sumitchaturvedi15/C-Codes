#include<bits/stdc++.h>
using namespace std;
#define ll long long int

bool flag;

void dfs(int i, vector<int>&visited, vector<char>&ans, vector<vector<int>>&adj, char ch){
    visited[i]=1;
    ans[i]=ch;
    for(auto it:adj[i]){
        if(visited[it]){
            if(ans[it]==ch){
                flag=false;
                return;
            }
        }
        else{
            ch=='A'?dfs(it,visited,ans,adj,'B'):dfs(it,visited,ans,adj,'A');
            if(!flag) return;
        }
    }
    if(!flag) return;
}

void solve(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>>edges;
    while(m--){
        int u,v;
        cin>>u>>v;
        edges.push_back({u,v});
    }
    vector<vector<int>>adj(n+1);
    for(auto it:edges){
        adj[it[0]].push_back(it[1]);
        adj[it[1]].push_back(it[0]);
    }

    vector<int>visited(n+1,0);
    vector<char>ans(n+1,0);
    flag=true;
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            dfs(i,visited,ans,adj,'A');
        }
    }
    if(!flag){
        cout<<-1<<endl;
        return;
    }
    vector<int>a,b;
    for(int i=1;i<=n;i++){
        if(ans[i]=='A'){
            a.push_back(i);
        }
        else{
            b.push_back(i);
        }
    }
    cout<<a.size()<<endl;
    for(auto it:a){
        cout<<it<<" ";
    }
    cout<<endl;
    cout<<b.size()<<endl;
    for(auto it:b){
        cout<<it<<" ";
    }
    cout<<endl;
    return;
}
int main(){
    solve();
    return 0;
}