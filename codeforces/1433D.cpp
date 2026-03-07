#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
        vector<int>nums(n);
        for(int i=0;i<n;i++){
            cin>>nums[i];
        }
        vector<pair<int,int>>ans;
        int idx=-1;
        for(int i=1;i<n;i++){
            if(nums[i]!=nums[0]){
                idx=i;
                ans.push_back({1,i+1});
            }
        }
        if(idx==-1){
            cout<<"NO"<<endl;
            continue;
        }
        for(int i=1;i<n;i++){
            if(nums[i]==nums[0]){
                ans.push_back({idx+1,i+1});
            }
        }
        cout<<"YES"<<endl;
        for(auto it:ans){
            cout<<it.first<<" "<<it.second;
            cout<<endl;
        }
    }
    return 0;
}