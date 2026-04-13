#include <bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n,h,k;
    cin>>n>>h>>k;
    vector<ll>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    ll total=accumulate(nums.begin(),nums.end(),0LL);
    ll div=h/total;
    h%=total;
    ll ans=(1LL*div*n);
    if(h==0){
        ans+=(max(0LL,div-1)*k*1LL);
    }
    else{
        ans+=(1LL*k*div);
        vector<ll>suff(n),pre(n);
        suff[n-1]=nums[n-1];
        for(int i=n-2;i>=0;i--){
            suff[i]=max(nums[i],suff[i+1]);
        }
        pre[0]=nums[0];
        for(int i=1;i<n;i++){
            pre[i]=min(pre[i-1],nums[i]);
        }
        ll extra=0;
        ll prevSum=0;
        for(int i=0;i<n;i++){
            prevSum += nums[i];
            extra++;
            if(prevSum >= h) break;
            if(i+1 < n){
                ll check = prevSum - pre[i] + suff[i+1];
                if(check >= h) break;
            }
        }
        ans+=extra;
    }
    cout<<ans<<endl;
}

int main() {
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}