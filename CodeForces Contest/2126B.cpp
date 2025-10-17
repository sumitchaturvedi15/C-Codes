#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll t;
    cin >> t;
    while(t--){
        ll n,k;
        cin>>n>>k;
        vector<ll>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        int ans=0;
        int cnt=0;
        for(int i=0;i<n;i++){
            if(v[i]==0){
                cnt++;
                if(cnt==k){
                    ans++;
                    cnt=-1;
                }
            }
            else cnt=0;
        }
        cout<<ans<<endl;
    }
    return 0;
}