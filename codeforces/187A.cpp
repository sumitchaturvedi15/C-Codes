#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n,m,d;
        cin>>n>>m>>d;
        ll ans=0;
        while(n>0){
            ans++;
            n--;
            n-=(d/m);
        }
        cout<<ans<<endl;
    }
    return 0;
}