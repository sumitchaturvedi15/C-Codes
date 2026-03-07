#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    int n,m;
    cin>>n>>m;
    vector<string>nums(n);
    for(int i=0;i<n;i++){
        string s="";
        for(int j=0;j<m;j++){
            char ch;
            cin>>ch;
            s+=ch;
        }
        nums[i]=s;
    }
    for(int j=0;j<m;j++){
        for(int i=n-2;i>=0;i--){
            int idx=i;
            while(idx+1<n && nums[idx][j]=='*' && nums[idx+1][j]=='.'){
                swap(nums[idx][j],nums[idx+1][j]);
                idx++;
            }
        }
    }
    for(int i=0;i<n;i++){
        cout<<nums[i]<<endl;
    }
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}