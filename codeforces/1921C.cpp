#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,f,a,b;
        cin>>n>>f>>a>>b;
        vector<int>v(n+1);
        v.push_back(0);
        for(auto i=1;i<n+1;i++){
            cin>>v[i];
        }
        ll minTime=0;
        for(int i=1;i<n+1;i++){
            ll z=(v[i]-v[i-1])*a;
            minTime+=min(z,b);
        }
        if(minTime<f){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO\n";
        }
    }

}
