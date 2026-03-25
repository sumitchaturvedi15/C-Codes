#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n;
    cin>>n;
    vector<ll>s(n+1), strikes(n+1);
    for(ll i=1;i<=n;i++){
        cin>>s[i];
    }
    for(ll i=1;i<=n;i++){
        cin>>strikes[i];
    }
    for(int i=2;i<=n;i++){
        strikes[i]+=strikes[i-1];
    }
    sort(s.begin(),s.end());
    reverse(s.begin()+1,s.end());
    ll ans=0;
    for(int i=1;i<=n;i++){
        int idx=upper_bound(strikes.begin(),strikes.end(),i)-strikes.begin();
        idx--;
        ans=max(ans,1LL*s[i]*idx);
    }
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