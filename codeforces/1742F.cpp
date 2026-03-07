#include<bits/stdc++.h>
using namespace std;
#define ll long long
void solve(){
    ll q;
    cin>>q;
    vector<ll>a(26,0), b(26,0);
    a[0]=b[0]=1;
    while(q--){
        int d,k;
        string s;
        cin>>d>>k>>s;
        if(d==1){
            for(int i=0;i<s.size();i++){
                a[s[i]-'a']+=k;
            }
        }
        else{
            for(int i=0;i<s.size();i++){
                b[s[i]-'a']+=k;
            }
        }
        ll sum1=accumulate(a.begin(),a.end(),0LL), sum2=accumulate(b.begin(),b.end(),0LL);
        if(b[0]==sum2){
            if(a[0]==sum1){
                if(sum1<sum2){
                    cout<<"YES"<<endl;
                }
                else{
                    cout<<"NO"<<endl;
                }
            }
            else{
                cout<<"NO"<<endl;
            }
        }
        else{
            cout<<"YES"<<endl;
        }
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