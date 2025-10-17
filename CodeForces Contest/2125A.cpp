#include<bits/stdc++.h>
using namespace std;
#define ll long long int
int main(){
    ll t;
    cin >> t;
    while(t--){
        string s;
        cin>>s;
        // string ans="";
        // map<char,int>mpp;
        // for(int i=0;i<s.size();i++){
        //     mpp[s[i]]++;
        // }
        // string t="", n="", f="";
        // for(auto it:mpp){
        //     if(it.first=='t'){
        //         for(int i=0;i<it.second;i++){
        //             t+='t';
        //         }
        //     }
        //     else if(it.first=='n'){
        //         for(int i=0;i<it.second;i++){
        //             n+='n';
        //         }
        //     }
        //     else if(it.first=='f'){
        //         for(int i=0;i<it.second;i++){
        //             f+='f';
        //         }
        //     }
        //     else{
        //         for(int i=0;i<it.second;i++){
        //             ans+=it.first;
        //         }
        //     }
        // }
        // ans+=t;
        // ans+=n;
        // ans+=f;
        // cout<<ans<<endl;
        sort(s.rbegin(), s.rend());
        cout<<s<<endl;
    }
    return 0;
}