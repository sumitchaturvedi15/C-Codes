#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n;
    cin>>n;
    vector<int>nums(n);
    unordered_map<int,int>mpp;
    for(int i=0;i<n;i++){
        cin>>nums[i];
        mpp[nums[i]]++;
    }
    sort(nums.begin(),nums.end());
    int i=0;
    ll cnt=0;
    vector<ll>ans(n+1,-1);
    stack<ll>st;
    while(i<=n){
        ans[i]=cnt+mpp[i];
        if(mpp[i]>0){
            for(int j=1;j<mpp[i];j++){
                st.push(i);
            }
        }
        else{
            if(st.empty()){
                break;
            }
            cnt+=(i-st.top());
            st.pop();
        }
        i++;
    }
    for(auto it:ans){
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