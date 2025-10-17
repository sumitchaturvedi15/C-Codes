#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,m,k;
        cin>>n>>m>>k;
        
            ll num=n/m;
            if((n%m)>0)num++;

            if(n-num>k){
                cout<<"YES\n";
            }
            else{
                cout<<"NO\n";
            }
    }
}