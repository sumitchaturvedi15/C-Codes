#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,c,d;
        cin>>a>>b>>c>>d;
        if((min(a,b)<c && max(a,b)>c && (min(a,b)>d || max(a,b)<d)) || (min(a,b)<d && max(a,b)>d && (min(a,b)>c || max(a,b)<c))){
            cout<<"YES\n";
        } 
        else{
            cout<<"NO\n";
        }
    }
}