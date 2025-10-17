#include<bits/stdc++.h>
using namespace std;
#define ll int
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>v(2*n);
        for(ll i=0;i<2*n;i++){
            cin>>v[i];
        }
        ll max=0,min=0;
        ll on=count(v.begin(),v.end(),1);
        if(on<=n){
            max=on;
        }
        else if(on>n){
            ll dif=(2*n)-on;
            max=dif;
        }
        if(on%2==0){
            min=0;
        }
        else if(on%2==1){
            min=1;
        }
        cout<<min<<" "<<max<<endl;
    }
}