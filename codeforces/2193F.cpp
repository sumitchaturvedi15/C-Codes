#include<bits/stdc++.h>
using namespace std;
#define ll long long int

ll dist(pair<ll,ll>p1,pair<ll,ll>p2){
    return abs(p1.first-p2.first)+abs(p1.second-p2.second);
}

void solve(){
    ll n, ax, ay, bx, by;
    cin >> n >> ax >> ay >> bx >> by;

    vector<ll> a(n), b(n);

    for(ll i = 0; i < n; i++) cin >> a[i];
    for(ll i = 0; i < n; i++) cin >> b[i];

    map<ll,ll> bott, top;
    bott[ax]=ay;
    top[ax]=ay;
    top[bx]=by;
    bott[bx]=by;
    for(ll i=0;i<n;i++){
        if(bott.count(a[i])){
            bott[a[i]]=min(bott[a[i]],b[i]);
            top[a[i]]=max(top[a[i]],b[i]);
        }
        else{
            bott[a[i]]=b[i], top[a[i]]=b[i];
        }
    }
    vector<pair<ll,ll>>topPoint, bottPoint;
    for(auto &it:top){
        topPoint.push_back({it.first,it.second});
    }
    for(auto &it:bott){
        bottPoint.push_back({it.first,it.second});
    }
    int len=top.size();
    vector<vector<ll>>dp(len,vector<ll>(2,LLONG_MAX/10));
    dp[0][0]=dp[0][1]=0;
    for(ll i=1;i<len;i++){
        for(ll j=0;j<2;j++){
            for(ll k=0;k<2;k++){
                auto prevPt=(k? topPoint[i-1] : bottPoint[i-1]);
                auto currPt=(j? bottPoint[i]:topPoint[i]);
                dp[i][j]=min(dp[i][j],dp[i-1][k]+dist(prevPt,currPt)+topPoint[i].second-bottPoint[i].second);
            }
        }
    }
    cout<<dp[len-1][0]<<endl;
}

int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}