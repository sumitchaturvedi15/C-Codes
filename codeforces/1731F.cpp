#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n,q;
    cin>>n>>q;
    vector<ll>nums(n);
    for(ll i=0;i<n;i++){
        cin>>nums[i];
    }
    set<ll>s;
    for(ll i=0;i<n;i++){
        if(nums[i]>=10){
            s.insert(i);
        }
    }
    while(q--){
        ll form;
        cin>>form;
        if(form==1){
            ll l, r;
            cin>>l>>r;
            l--,r--;
            auto it=s.lower_bound(l);
            while(it!=s.end() && *it<=r){
                ll idx=*it;
                ll temp=nums[idx];
                ll sum=0;
                while(temp>0){
                    sum+=temp%10;
                    temp/=10;
                }
                nums[idx]=sum;
                if(nums[idx]<10){
                    it=s.erase(it);
                }
                else{
                    it++;
                }
            }
        }
        else{
            ll x;
            cin>>x;
            x--;
            cout<<nums[x]<<endl;
        }
    }
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}