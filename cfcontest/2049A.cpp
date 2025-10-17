#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>v(n);
        for(ll i=0;i<n;i++){
            cin>>v[i];
        }
        ll cnt0=count(v.begin(),v.end(),0);
        if(cnt0==n){
            cout<<0<<endl;
        }
        else if(cnt0==0){
            cout<<1<<endl;
        }
        else{
            int cnt=0;
            for(int i=0;i<n;i++){
                if(v[i]==0){
                    cnt++;
                }
                else{
                    break;
                }
            }
            for(int i=n-1;i>=0;i--){
                if(v[i]==0){
                    cnt++;
                }
                else{
                    break;
                }
            }
            if(cnt0==cnt){
                cout<<1<<endl;
            }
            else{
                cout<<2<<endl;
            }
        }
        // else if(v[0]==0 || v[n-1]==0 || cnt0==0){
        //     cout<<1<<endl;
        // }
        // else{
        //     cout<<2<<endl;
        // }
    }
}