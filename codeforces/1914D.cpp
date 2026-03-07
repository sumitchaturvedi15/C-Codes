#include<bits/stdc++.h>
using namespace std;
#define ll long long int
vector<vector<vector<vector<int>>>>dp;
int solve(int i, bool flag1, bool flag2, bool flag3, vector<int>&a, vector<int>&b, vector<int>&c){
    int n=a.size();
    if(i==n) return 0;
    if(flag1 && flag2 && flag3){
        return 0;
    }
    if(dp[i][flag1][flag2][flag3]!=-1) return dp[i][flag1][flag2][flag3];
    int take1=0, take2=0, take3=0;
    int nottake=solve(i+1,flag1,flag2,flag3,a,b,c);
    if(!flag1){
        take1=a[i]+solve(i+1,true,flag2,flag3,a,b,c);
    }
    if(!flag2){
        take2=b[i]+solve(i+1,flag1,true,flag3,a,b,c);
    }
    if(!flag3){
        take3=c[i]+solve(i+1,flag1,flag2,true,a,b,c);
    }
    return dp[i][flag1][flag2][flag3]=max({take1,take2,take3,nottake});
}
int main(){
    ll t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
        vector<int>a(n),b(n),c(n);
        for(int i=0;i<n;i++){
            cin>>a[i];
        }
        for(int i=0;i<n;i++){
            cin>>b[i];
        }
        for(int i=0;i<n;i++){
            cin>>c[i];
        }
        // sort(a.begin(),a.end());
        // sort(b.begin(),b.end());
        // sort(c.begin(),c.end());
        dp.assign(n,vector<vector<vector<int>>>(2,vector<vector<int>>(2,vector<int>(2,-1))));
        cout<<solve(0,false,false,false,a,b,c)<<endl;
    }
    return 0;
}