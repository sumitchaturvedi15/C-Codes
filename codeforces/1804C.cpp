#include<bits/stdc++.h>
using namespace std;
#define ll long long int
void solve(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    stack<char>st;
    for(int i=0;i<n;i++){
        if(st.empty()){
            st.push(s[i]);
        }
        else{
            if(st.top()==s[i]){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
    }
    cout<<(st.empty()?"YES":"NO")<<endl;

}
int main(){
    ll t;
    cin >> t;
    while(t--){
        solve();
    }
    return 0;
}