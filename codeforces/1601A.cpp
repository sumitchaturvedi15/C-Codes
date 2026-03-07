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
    vector<int>ans;
    ans.push_back(1);
    vector<int>bits(32,0);
    for(int i=0;i<n;i++){
        int num=nums[i];
        int cnt=0;
        while(num>0){
            if(num&1){
                bits[cnt]++;
            }
            num>>=1;
            cnt++;
        }
    }
    for(int k=2;k<=n;k++){
        bool flag=true;
        for(int i=0;i<=31;i++){
            if(bits[i]%k!=0){
                flag=false;
                break;
            }
        }
        if(flag){
            ans.push_back(k);
        }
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