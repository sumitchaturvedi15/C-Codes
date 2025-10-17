#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        string s,t;
        cin>>s>>t;
        if(s[0]!=t[0]){
            cout<<-1<<endl;
        }
        else if(s==t){
            cout<<0<<endl;
        }
        else{
            if(n<m){
                bool ans=true;
                for(int i=0;i<n;i++){
                    if(s[i]!=t[i]){
                        ans=false;
                        break;
                    }
                }
                if(ans){
                    cout<<1<<endl;
                }
                else{
                    cout<<2<<endl;
                }
            }
            else if(n>m){
                bool ans=true;
                for(int i=0;i<m;i++){
                    if(s[i]!=t[i]){
                        ans=false;
                        break;
                    }
                }
                if(ans){
                    cout<<1<<endl;
                }
                else{
                    cout<<2<<endl;
                }
            }
            else{
                bool ans=true;
                for(int i=0;i<n-1;i++){
                    if(s[i]!=t[i]){
                        ans=false;
                        break;
                    }
                }
                if((s[n-1]!=t[n-1] && s[n-1]==s[n-2] && ans)||(s[n-1]!=t[n-1] && t[n-1]==t[n-2] && ans)){
                    cout<<1<<endl;
                }
                else{
                    cout<<2<<endl;
                }
            }
            }
        }
    }
