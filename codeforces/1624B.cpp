#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    int t;
    cin>>t;
    while(t--){
        ll a,b,c;
        cin>>a>>b>>c;
        bool ans=false;
        if((a+c)%(2*b)==0 && a+c>0){
            ans=true;
        }
        else if(((2*b)-a)%c==0 && 2*b-a>0){
            ans=true;
        }
        else if(((2*b)-c)%a==0 && 2*b-c>0){
            ans=true;
        }
        if(ans){
            cout<<"YES\n";
        }
        else if(!ans){
            cout<<"NO\n";
        }
    }
}