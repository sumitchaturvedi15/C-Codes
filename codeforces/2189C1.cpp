#include<bits/stdc++.h>
using namespace std;
#define ll long long int
void solve(){
    ll n;
    cin>>n;
    vector<ll>ans(n+1);
    for(ll i=0;i<=n;i++){
        ans[i]=i;
    }
    for(ll i=2;i<=n;i+=2){
        if(i+1<=n)swap(ans[i],ans[i+1]);
    }
    swap(ans[1],ans[n]);
    for(ll i=1;i<=n;i++){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
}
int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}