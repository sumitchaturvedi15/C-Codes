#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    int n;
    cin>>n;
    vector<int>nums(n);
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    vector<int>temp;
    temp=nums;
    sort(temp.begin(),temp.end());
    if(temp==nums){
        cout<<-1<<endl;
        return;
    }
    vector<int>v;
    for(int i=0;i<n;i++){
        if(temp[i]!=nums[i]){
            v.push_back(nums[i]);
        }
        else{
            if(i==0 || i==n-1){
                v.push_back(nums[i]);
            }
        }
    }
    sort(v.begin(),v.end());
    ll minv=v[0], maxv=v[v.size()-1];
    ll ans=LLONG_MAX;
    for(int i=0;i<v.size();i++){
        ll temp=max(abs(v[i]-minv),abs(v[i]-maxv));
        ans=min(ans,temp);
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