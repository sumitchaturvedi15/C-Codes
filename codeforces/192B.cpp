#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n,m;
    cin>>n>>m;
    vector<pair<int,int>>nums;
    while(m--){
        int a,b;
        cin>>a>>b;
        nums.push_back({a,b});
    }
    vector<int>visited(n+1,0);
    for(auto it:nums){
        visited[it.first]=1;
        visited[it.second]=1;
    }
    vector<pair<int,int>>ans;
    int idx=-1;
    for(int i=1;i<=n;i++){
        if(!visited[i]){
            idx=i;
            break;
        }
    }
    cout<<n-1<<endl;
    for(int i=1;i<=n;i++){
        if(i!=idx){
            cout<<i<<" "<<idx<<endl;
        }
    }
}

int main(){
    solve();
    return 0;
}