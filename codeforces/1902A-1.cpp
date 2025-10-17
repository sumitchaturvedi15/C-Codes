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
        int total_zero=0, total_one=0;
        for(int i=0;i<n;i++){
            if(s[i]==48){
                total_zero++;
            }
            else{
                total_one++;
            }
        }
        bool ans=false;
            for(int i=1;i<n;i++){
                if(s[i]!=s[i-1]){
                    ans=true;
                }
            }
        if(total_zero>=total_one || ans){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}