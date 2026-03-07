#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n, q;
    cin>>n>>q;
    vector<ll>heights(n);
    for(ll i=0;i<n;i++){
        cin>>heights[i];
    }
    vector<ll>queries(q);
    for(ll i=0;i<q;i++){
        cin>>queries[i];
    }
    vector<ll>prefix(n,0);
    vector<ll>len(n,0);
    len[0]=heights[0];
    prefix[0]=heights[0];
    for(ll i=1;i<n;i++){
        len[i]=max(len[i-1],heights[i]);
        prefix[i]=prefix[i-1]+heights[i];
    }
    vector<ll>ans(q,0);
    for(ll i=0;i<q;i++){
        ll query=queries[i];
        ll idx=upper_bound(len.begin(),len.end(),query)-len.begin();
        if(idx==n){
            ans[i]=prefix.back();
            continue;
        }
        else if(idx==0){
            ans[i]=0;
            continue;
        }
        idx-=1;
        ans[i]=prefix[idx];
    }
    for(auto it:ans){
        cout<<it<<" ";
    }
    cout<<endl;
    return;
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}