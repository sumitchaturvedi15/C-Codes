#include<bits/stdc++.h>
using namespace std;
#define ll long long int


void solve(){
    ll n,k;
    cin>>n>>k;
    vector<ll>nums(n);
    ll ans=0;
    for(ll i=0;i<n;i++){
        cin>>nums[i];
        ans+=(nums[i]/k);
        nums[i]%=k;
    }
    sort(nums.begin(),nums.end());
    ll l=0,r=n-1;
    while(l<r){
        if(nums[l]+nums[r]>=k){
            ans++;
            l++;
            r--;
        }
        else{
            l++;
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