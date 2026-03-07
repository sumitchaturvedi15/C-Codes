#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n,x,y;
        cin>>n>>x>>y;
        vector<ll>nums(n);
        for(int i=0;i<n;i++){
            cin>>nums[i];
        }
        vector<ll>a(nums.begin(),nums.end()), b(nums.begin(),nums.end());
        for(int i=0;i<n;i++){
            a[i]=a[i]%x;
            b[i]=b[i]%y;
        }
        ll ans=0;
        map<pair<ll,ll>,ll>mpp;
        for(int i=0;i<n;i++){
            ll a1=(x-a[i])%x, b1=b[i];
            if(mpp.count({a1,b1})){
                ans+=mpp[{a1,b1}];
            }
            mpp[{a[i],b[i]}]++;
        }
        cout<<ans<<endl;
    }
    return 0;
}