#include<bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        bool ans=true;;
        for(int i=1;i<n;i++){
            int diff=abs(v[i]-v[i-1]);
            if(diff!=5 && diff!=7){
                ans=false;
                break;
            }
            // else{
            //     ans=false;
            // }
        }
        if(ans){
            cout<<"YES"<<endl;
        }
        else{
            cout<<"NO"<<endl;
        }
    }
}