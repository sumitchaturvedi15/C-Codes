#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n;
    cin>>n;
    vector<ll>nums(n);
    for(ll i=0;i<n;i++){
        cin>>nums[i];
    }
    stack<ll>st;
    st.push(nums[0]);
    ll cnt=0;
    for(ll i=1;i<n;i++){
        while(!st.empty() && st.top()+1 != nums[i]){
            st.pop();
            if(st.empty()) cnt++;
        }
        st.push(nums[i]);
    }
    if(!st.empty()){
        cnt++;
    }
    cout<<cnt<<endl;
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}