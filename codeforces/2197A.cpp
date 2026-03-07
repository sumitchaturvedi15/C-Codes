#include<bits/stdc++.h>
using namespace std;
#define ll long long int
bool check(ll num, ll val){
    ll digitSum=0;
    while(num>0){
        digitSum+=(num%10);
        num/=10;
    }
    return (digitSum==val);
}
int main(){
    ll t;
    cin >> t;
    while(t--){
        ll x;
        cin>>x;
        ll ans=0;
        for(int i=0;i<=81;i++){
            ll num=i+x;
            if(check(num,i)){
                ans++;
            }
        }
        cout<<ans<<endl;
    }
    return 0;
}