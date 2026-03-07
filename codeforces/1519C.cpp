#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n;
    cin>>n;
    vector<ll>university(n), skills(n);
    for(ll i=0;i<n;i++){
        cin>>university[i];
    }
    for(ll i=0;i<n;i++){
        cin>>skills[i];
    }
    map<ll,vector<ll>>mpp;
    for(ll i=0;i<n;i++){
        mpp[university[i]].push_back(skills[i]);
    }
    vector<ll>ans(n+1,0);
    for(auto it:mpp){
        vector<ll>&vec=it.second;
        sort(vec.rbegin(),vec.rend());
        for(ll i=1;i<vec.size();i++){
            vec[i]+=vec[i-1];
        }
        ll sze=vec.size();
        for(int k=1;k<=sze;k++){
            int lidx=sze%k;
            ans[k]+=vec[sze-lidx-1];
        }
    }

    // for(ll i=0;i<n;i++){
    //     ll k=i+1;
    //     ll sum=0;
    //     for(auto it:mpp){
    //         ll sze=it.second.size();
    //         if(sze<k){
    //             continue;
    //         }
    //         ll remove=sze%k;
    //         vector<ll>&prefix=it.second;
    //         sum+=(prefix[sze-remove-1]);
    //     }
    //     ans.push_back(sum);
    // }

    for(int i=1;i<=n;i++){
        cout<<ans[i]<<" ";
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