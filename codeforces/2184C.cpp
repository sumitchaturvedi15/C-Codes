#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n, k;
    cin>>n>>k;
    queue<ll>q;
    q.push(n);
    ll cnt=0;
    unordered_set<ll>visited;
    visited.insert(n);
    while(!q.empty()){
        ll sze=q.size();
        for(ll i=0;i<sze;i++){
            ll val=q.front();
            q.pop();
            if(val==k){
                cout<<cnt<<endl;
                return;
            }
            if(val==0 || val<k) continue;
            ll a=val/2, b=(val+1)/2;
            if(!visited.count(a)){
                q.push(a);
                visited.insert(a);
            }
            if(!visited.count(b)){
                q.push(b);
                visited.insert(b);
            }
        }
        cnt++;
    }
    cout<<-1<<endl;
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}