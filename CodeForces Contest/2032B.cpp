#include<bits/stdc++.h>
using namespace std;
#define ll int
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n>>k;
        if(n==1){
            cout<<1<<endl;
            cout<<1<<endl;
        }
        else if(k==1 || k==n){
            cout<<-1<<endl;
        }
        else{cout<<3<<endl;
        if(k%2==1){
            cout<<1<<" "<<k-1<<" "<<k+2<<endl;
        }
        else{
            cout<<1<<" "<<k<<" "<<k+1<<endl;;
        }}
    }
}