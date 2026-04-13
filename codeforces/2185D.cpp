#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n,m,h;
    cin>>n>>m>>h;
    vector<ll>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    queue<pair<int,ll>>q;
    while(m--){
        ll b,c;
        cin>>b>>c;
        b--;
        if(nums[b]+c>h){
            while(!q.empty()){
                int idx=q.front().first;
                ll val=q.front().second;
                q.pop();
                nums[idx]-=val;
            }
        }
        else{
            nums[b]+=c;
            q.push({b,c});
        }
    }
    // while(!q.empty()){
    //     auto &it=q.front();
    //     q.pop();
    //     nums[it.first]+=it.second;
    // }
    for(auto &it:nums){
        cout<<it<<" ";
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