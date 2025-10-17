#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int count=0;
        for(int i=0;i<n;i++){
            if(s[i]=='m'){
                if(s[i+1]=='a'&& s[i+2]=='p'){
                    count++;
                    i=i+2;
                }
            }
            if(s[i]=='p'){
                if(s[i+1]=='i' && s[i+2]=='e' && (s[i-1]!='a' || s[i-2]!='m')){
                    count++;
                }
            }
        }
        cout<<count<<endl;
    }
}