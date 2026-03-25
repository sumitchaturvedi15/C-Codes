#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n,m;
    cin>>n>>m;

    vector<vector<int>> nums(n,vector<int>(m));
    int cnt1=0;

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>nums[i][j];
            if(nums[i][j]==1) cnt1++;
        }
    }

    ll res=0;
    ll target=cnt1/2;
    ll half = cnt1 / 2;
    if(cnt1&1){
        res=1LL*(half)*(half+1);
    }
    else{
        res=1LL*(half)*(half);
    }

    cout<<res<<endl;
    vector<vector<int>> col(nums.begin(),nums.end());
    for(int j=0;j<m;j++){
        for(int i=n-2;i>=0;i--){
            col[i][j]+=col[i+1][j];
        }
    }

    string ans="";
    ll curr=0;

    ll i=0;
    while(i<m){
        if(curr + col[0][i] <= target){
            curr += col[0][i];
            ans += 'R';
            i++;
        }
        else break;
    }

    int j=0;

    if(curr == target){
        while(j<n){
            ans += 'D';
            j++;
        }
        while(i<m){
            ans += 'R';
            i++;
        }
    }
    else{
        while(j<n && i<m && curr + col[j][i] != target){
            ans += 'D';
            j++;
        }
        if(i < m){
            ans += 'R';
            i++;
        }
        while(j<n){
            ans += 'D';
            j++;
        }
        while(i<m){
            ans += 'R';
            i++;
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