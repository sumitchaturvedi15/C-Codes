#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    ll N,M,K;
    cin>>N>>M>>K;
    vector<ll>robot(N), spike(M);
    for(ll i=0;i<N;i++){
        cin>>robot[i];
    }
    for(ll i=0;i<M;i++){
        cin>>spike[i];
    }
    string query;
    cin>>query;
    sort(spike.begin(),spike.end());
    vector<bool>dead(N,false);
    map<ll,vector<ll>>mpp;
    for(int i=0;i<N;i++){
        if(spike[0]<robot[i]){
            ll left=lower_bound(spike.begin(),spike.end(),robot[i])-spike.begin()-1;
            mpp[-(robot[i]-spike[left])].push_back(i);
        }
        if(spike[M-1]>robot[i]){
            ll right=lower_bound(spike.begin(),spike.end(),robot[i])-spike.begin();
            mpp[spike[right]-robot[i]].push_back(i);
        }
    }
    ll ans=N;
    ll curr=0;
    for(ll i=0;i<K;i++){
        if(query[i]=='L'){
            curr--;
        }
        else{
            curr++;
        }
        for(auto it:mpp[curr]){
            if(dead[it]) continue;
            dead[it]=true;
            ans--;
        }
        mpp[curr].clear();
        cout<<ans<<" ";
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