#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n;
    cin>>n;
    vector<string>nums(n);
    unordered_map<string,int>mpp;
    for(ll i=0;i<n;i++){
        cin>>nums[i];
        mpp[nums[i]]++;
    }
    string ans="";
    for(ll i=0;i<n;i++){
        mpp[nums[i]]--;
        string s=nums[i];
        ll len=s.size();
        bool flag=false;
        for(ll j=0;j<len;j++){
            string s1=s.substr(0,j), s2=s.substr(j,len);
            if(mpp.count(s1) && mpp.count(s2)){
                flag=true;
                break;
            }
        }
        if(flag){
            ans+='1';
        }
        else{
            ans+='0';
        }
        mpp[nums[i]]++;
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