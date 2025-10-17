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
        int total_times=0;
        bool ans=false;
        for(int i=0;i<n;i++){
            if(s[i]=='.'){
                count++;
                total_times++;
                if(count>=3){
                    ans=true;
                    break;
                }
            }
            else {
                count=0;
            }
        }
        
        if(ans){
            cout<<2<<endl;
        }
        else{
            cout<<total_times<<endl;
        }
    }
}