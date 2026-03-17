#include<bits/stdc++.h>
using namespace std;
#define ll long long int
 
void solve(){
    ll n,m,k;
    cin>>n>>m>>k;
    vector<ll>v(n+1,0);
    ll l=k-1, r=k+1;
    ll cnt=1;
    while(l>=1){
        v[l]=cnt;
        cnt++;
        l--;
    }
    cnt=1;
    while(r<=n){
        v[r]=cnt;
        cnt++;
        r++;
    }
    ll days=1;
    l=k-1, r=k+1;
    while(m>0){
        ll left=(l>=1 ? v[l]:LLONG_MAX);
        ll right=(r<=n ? v[r]:LLONG_MAX);
        if(min(left,right)>m) break;
        if(left<=right){
            days++;
            m--;
            l--;
        }
        else{
            days++;
            m--;
            r++;
        }
    }
    cout<<days<<endl;
}
 
int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}