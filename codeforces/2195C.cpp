#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll t;
    cin >> t;
    while(t--){
        map<int,int>mpp;
        mpp[1]=6;
        mpp[2]=5;
        mpp[3]=4;
        mpp[4]=3;
        mpp[5]=2;
        mpp[6]=1;
        int n;
        cin>>n;
        vector<int>nums(n);
        for(int i=0;i<n;i++){
            cin>>nums[i];
        }
        int ans=0;
        for(int i=1;i<n;i++){
            int curr=mpp[nums[i]];
            if(nums[i-1]==curr || nums[i]==nums[i-1]){
                ans++;
                i++;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}