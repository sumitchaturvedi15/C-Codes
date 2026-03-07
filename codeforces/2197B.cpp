#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve1(){
}

void solve(){
    ll n;
    cin>>n;
    vector<ll>p(n),a(n);
    for(ll i=0;i<n;i++){
        cin>>p[i];
    }
    for(ll i=0;i<n;i++){
        cin>>a[i];
    }
    ll l=0,r=0;
    for(;l<n;l++){
        while(r<n && a[r]==p[l]){
            r++;
        }
    }
    if(r==n) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}
int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}