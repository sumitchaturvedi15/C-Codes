#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n,x;
    cin>>n>>x;
    // vector<vector<ll>>nums(n,vector<ll>(3));
    long long maxk=LLONG_MIN, sum=0;
    for(int i=1;i<=n;i++){
        ll a,b,c;
        cin>>a>>b>>c;
        sum+=(1LL*a*(b-1));
        maxk=max(maxk,1LL*(a*b-c));
    }
    if(sum>=x){
        cout<<0<<endl;
    }
    else{
        x-=sum;
        if(maxk<=0){
            cout<<-1<<endl;
        }
        else{
            cout<<(x+maxk-1)/maxk<<endl;
        }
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