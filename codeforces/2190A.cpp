#include<bits/stdc++.h>
using namespace std;
#define ll long long int

void solve(){
    ll n;
    cin>>n;
    string s;
    cin>>s;
    string temp=s;
    sort(temp.begin(),temp.end());
    if(s==temp){
        cout<<"Bob"<<endl;
        return;
    }
    cout<<"Alice"<<endl;
    vector<int>idx;
    for(int i=0;i<n;i++){
        if(s[i]!=temp[i]){
            idx.push_back(i+1);
        }
    }
    cout<<idx.size()<<endl;
    for(auto &it:idx){
        cout<<it<<" ";
    }
    cout<<endl;
}

int main(){
    ll t;
    cin>>t;
    while(t--){
        solve();
    }
}