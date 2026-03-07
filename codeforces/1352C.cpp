#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n,k;
    cin>>n>>k;
    ll ans=k+((k-1)/(n-1));
    cout<<ans<<endl;
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}