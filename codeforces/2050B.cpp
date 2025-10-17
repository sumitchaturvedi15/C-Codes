#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        ll total=accumulate(v.begin(), v.end(),0LL);
        if(total%n!=0){
            cout<<"NO"<<endl;
        }
        else{
            ll val=total/n;
            for(int i=0;i<n-2;i++){
                int diff=(v[i]-val);
                v[i]=v[i]-diff;
                v[i+2]=v[i+2]+diff;
            }
            bool flag=true;
            for(int i=0;i<n;i++){
                if(v[i]!=val){
                    flag=false;
                    break;
                }
            }
            if(flag){
                cout<<"YES"<<endl;
            }
            else{
                cout<<"NO"<<endl;
            }
        }
    }
}