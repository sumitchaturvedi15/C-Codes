#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void print(vector<ll>&ans, ll &n){
    for(int i=0;i<n;i++){
        cout<<ans[i]<<" ";
    }
}

void solve(){
    ll n;
    cin>>n;
    vector<ll>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    vector<ll>ans(n);
    long long l=0, r=0;
    for(int i=0;i<n;i++){
        if(i>0 && i<n-1){
            ans[i]=(nums[i-1]+nums[i+1]-2*nums[i])/2;
            l+=ans[i];
            r+=ans[i]*i;
        }
    }
    ans[n-1]=(nums[0]-r)/(n-1), ans[0]=nums[1]-nums[0]+l+ans[n-1];
    // sort(ans.begin(),ans.end());
    print(ans,n);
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