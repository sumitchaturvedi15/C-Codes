#include<bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(ll dis, map<int, vector<int>>& mpp, int n) {
    for (auto& it : mpp) {
        vector<int>& v = it.second;
        
        vector<int> vec;
        vec.push_back(v[0]); 
        
        for (int i = 1; i < v.size(); i++) {
            vec.push_back(v[i] - v[i-1] - 1);
        }
        
        vec.push_back(n - 1 - v.back());

        int comp = 0;
        bool flag = true;

        for (int itt : vec) {
            if (itt > dis) {
                comp++;
                if (itt > 2 * dis + 1 || comp > 1) {
                    flag = false;
                    break;
                }
            }
        }

        if (flag) return true;
    }
    return false;
}
void solve(){
    ll n,k;
    cin>>n>>k;
    vector<ll>nums(n);
    map<int,vector<int>>mpp;
    for(int i=0;i<n;i++){
        cin>>nums[i];
        mpp[nums[i]].push_back(i);
    }
    ll ans=INT_MAX;
    ll l=0, r=n;

    while(l<=r){
        ll mid=l+(r-l)/2;
        if(check(mid,mpp,n)){
            ans=mid;
            r=mid-1;
        }
        else{
            l=mid+1;
        }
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