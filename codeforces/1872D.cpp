#include<bits/stdc++.h>
#include <numeric>

using namespace std;
#define ll long long int
int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n,x,y;
        cin>>n>>x>>y;
        ll l=(x/__gcd(x,y))*y;
        ll common=n/l;
        ll totalx=n/x;
        ll totaly=n/y;
        totalx-=common, totaly-=common;
        ll ans=0;
        ans+=((totalx)*(2*n+1-totalx))/2;
        ans-=((totaly)*(totaly+1))/2;
        cout<<ans<<endl;
    }
    return 0;
}