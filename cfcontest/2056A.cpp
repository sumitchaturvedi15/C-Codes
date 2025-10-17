#include<bits/stdc++.h>
using namespace std;
#define ll long long int

int main(){
    ll t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<pair<int,int>>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i].first>>v[i].second;
        }
        for(int i=1;i<n;i++){
            v[i].first+=v[i-1].first;
            v[i].second+=v[i-1].second;
        }
        int peri=4*m;
        ll ans=peri;
        int l=0,r=0;
        for(int i=0;i<n-1;i++){
            l=v[i].first+m, r=v[i].second+m;
            int newL=l-v[i+1].first, newR=r-v[i+1].second;
            int subPeri=0;
            if(newL>0){
                subPeri+=newL;
            }
            if(newR>0){
                subPeri+=newR;
            }
            ans+=(peri-2*subPeri);
        }
        cout<<ans<<endl;
    }
}