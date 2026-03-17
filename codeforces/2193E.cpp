#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n;
    cin>>n;
    vector<ll>nums(n);
    vector<ll>dp(n+1,1e9);
    for(ll i=0;i<n;i++){
        cin>>nums[i];
        dp[nums[i]]=1;
    }
    sort(nums.begin(),nums.end());
    // vector<ll>ans(n);
    for(int i=1;i<=n;i++){
        for(int j=i;j<=n;j+=i){
            dp[j]=min(dp[j],dp[i]+dp[j/i]);
        }
    }
    for(int i=1;i<=n;i++){
        if(dp[i]==1e9){
            dp[i]=-1;
        }
    }
    for(int i=1;i<=n;i++){
        cout<<dp[i]<<" ";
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