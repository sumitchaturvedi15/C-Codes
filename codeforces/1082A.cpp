#include<bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(ll x, ll y){
    ll c=x-2*y;
    if(c<0 || c%3!=0) return false;

    ll m=c/3;

    ll val=max(0LL,-y);
    if(2*val>m) return false;
    return true;
}

void solve(){
    ll x, y;
    cin>>x>>y;
    if(check(x,y)){
        cout<<"YES"<<endl;
    }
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