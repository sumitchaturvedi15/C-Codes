#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n;
    cin>>n;
    string s;
    cin>>s;
    bool flag=true;
    if(n%2==1 && s[0]=='b'){
        flag=false;
    }
    ll idx=n%2;
    for(ll i=idx;i<n;i+=2){
        if(s[i]!='?' && s[i+1]!='?' && s[i]==s[i+1]){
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

int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}