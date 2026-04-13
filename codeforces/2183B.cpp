#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n,k;
    cin>>n>>k;
    vector<ll>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    vector<int>temp;
    unordered_set<ll>s;
    for(int i=0;i<n;i++){
        if(nums[i]>=k-1 || s.count(nums[i])){
            continue;
        }
        temp.push_back(nums[i]);
        s.insert(nums[i]);
    }
    int ans=0;
    int idx=0;
    while(idx<=k-1){
        if(s.count(ans)){
            ans++;
        }
        else break;
        idx++;

    }
    cout<<ans<<endl;
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}