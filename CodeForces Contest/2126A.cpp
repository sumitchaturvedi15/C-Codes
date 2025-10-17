#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll t;
    cin >> t;
    while(t--){
        int x;
        cin>>x;
        int ans=INT_MAX;
        while(x>0){
            ans=min(ans,x%10);
            x/=10;
        }
        cout<<ans<<endl;
    }
    return 0;
}