#include<bits/stdc++.h>
using namespace std;

#define ll long long
const ll MOD = 998244353;

bool dfs(int i, vector<vector<int>>&adj, vector<int>&visited, int state, vector<int>&val, ll &cnt1, ll &cnt2){
    visited[i]=1;
    val[i]=state;
    (state==1)?cnt1++:cnt2++;
    for(auto it:adj[i]){
        if(visited[it]){
            if(val[it]==state){
                return false;
            }
        }
        else{
            if(!dfs(it,adj,visited,state==1?2:1,val,cnt1,cnt2)) return false;
        }
    }
    return true;
}

ll modexp(ll a, ll b){
    ll res = 1;
    while(b){
        if(b & 1) res = (res * a) % MOD;
        a = (a * a) % MOD;
        b/=2;
    }
    return res;
}

void solve(){
    int n,m;
    cin>>n>>m;

    vector<vector<int>>adj(n+1);

    while(m--){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

    vector<int>visited(n+1,0);
    vector<int>val(n+1);
    ll ans=1;
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            ll cnt1=0, cnt2=0;
            if(!dfs(i,adj,visited,1,val,cnt1,cnt2)){
                cout<<0<<endl;
                return;
            }
            ll curr = (modexp(2,cnt1) + modexp(2,cnt2)) % MOD;
            ans=(ans*curr)%MOD;
        }
        
    }
    cout<<ans%MOD<<endl;
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}