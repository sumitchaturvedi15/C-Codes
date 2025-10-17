#include<bits/stdc++.h>
using namespace std;

void sum(int idx, int n, vector<int>&v, vector<int>&ans, int sum1){
    if(idx==n){
        ans.push_back(sum1);
        return;
    }
    sum(idx+1, n, v, ans, sum1+v[idx]);
    sum(idx+1, n, v, ans, sum1);
}

int main(){
    int n;
    cin>>n;
    vector<int>v(n);
    vector<int>ans;
    for(int i=0;i<n;i++){
        cin>>v[i];
    }
    sum(0,n,v,ans,0);
    sort(ans.begin(),ans.end());
    for(auto it: ans){
        cout<<it<<" ";
    }
}