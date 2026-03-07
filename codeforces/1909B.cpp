#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define lll long long int
int main(){
    ll t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
        vector<ll>nums(n);
        for(int i=0;i<n;i++){
            cin>>nums[i];
        }
        ll ans=1;
        for(int i=1;i<=60;i++){
            ans=ans<<1;
            map<ll,ll>mpp;
            for(int j=0;j<n;j++){
                mpp[(nums[j]%ans)]++;
                if(mpp.size()>2) break;
            }
            if(mpp.size()==2) break;
        }
        cout<<ans<<endl;
    }
    return 0;
}