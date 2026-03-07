#include<bits/stdc++.h>
using namespace std;
#define ll long long int

bool check(ll p, ll q, ll diff){
    return (diff>0 && 3*p>=2*q);
}

void solve(){
    ll p,q;
    cin>>p>>q;
    ll diff=q-p;
    if(check(p,q,diff)){
        cout<<"Bob"<<endl;
    }
    else{
        cout<<"Alice"<<endl;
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