#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n;
    cin>>n;
    vector<ll>nums(n);
    for(ll i=0;i<n;i++){
        cin>>nums[i];
    }
    ll ans=-1;
    unordered_map<ll,ll>mpp;
    for(ll i=0;i<n;i++){
        mpp[nums[i]]++;
        if(mpp[nums[i]]>=3){
            ans=nums[i];
            break;
        }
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