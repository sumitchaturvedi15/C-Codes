#include<bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(vector<ll>&nums, ll k, ll c, ll d){
    ll sum=0;
    ll cnt=0;
    int n=nums.size();
    for(ll i=0;i<d;i++){
        ll idx=i%(k+1);
        if(idx<n) sum+=nums[idx];
        if(sum>=c) return true;
    }
    return (sum>=c);
}

void solve(){
    ll n,c,d;
    cin>>n>>c>>d;
    vector<ll>nums(n);
    for(ll i=0;i<n;i++){
        cin>>nums[i];
    }
    sort(nums.rbegin(),nums.rend());
    if(nums[0]*d<c){
        cout<<"Impossible"<<endl;
        return;
    }
    ll sum=0;
    for(ll i=0;i<min(n,d);i++){
        sum+=nums[i];
    }
    if(sum>=c) {
        cout<<"Infinity"<<endl;
        return;
    }
    ll l=0, r=d;
    ll ans=-1;
    while(l<=r){
        ll mid=l+(r-l)/2;
        if(check(nums,mid,c,d)){
            ans=mid;
            l=mid+1;
        }
        else{
            r=mid-1;
        }
    }
    cout<<ans<<endl;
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
