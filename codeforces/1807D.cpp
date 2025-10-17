#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,q;
        cin>>n>>q;
        vector<int>v(n);
        ll sum=0;
        for(int i=0;i<n;i++){
            cin>>v[i];
            sum+=v[i];
        }

        while (q--){
            ll l,r,k;
            cin>>l>>r>>k;
            ll ans=0;
            ll new_sum=(r-l+1)*k;
            ll new_sum_2=0;
            for(int i=l-1;i<=r-1;i++){
                new_sum_2+=v[i];
            }
            ans=sum-new_sum_2+new_sum;
            if(ans%2==1){
                cout<<"YES\n";
            }
            else{
                cout<<"NO\n";
            }
        }

    }
}