#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    ll s,k,m;
    cin>>s>>k>>m;
    if(k>=s){
        m%=k;
        cout<<max(0LL,s-m)<<endl;
        return;
    }
    ll flip=m/k;
    m=m%k;
    if(flip & 1){
        cout<<max(0LL,k-m)<<endl;
        return;
    }
    cout<<max(0LL,s-m)<<endl;
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}