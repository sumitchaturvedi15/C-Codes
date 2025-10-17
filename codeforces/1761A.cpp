#include<bits/stdc++.h>
using namespace std;
//subset of string

/*int subset(string x,string s){
    int ans=-1;
    for(int i=0;i<=6;i++){
       if(x.find(s)!=string::npos){
        ans=i;
        break;
       }
       x+=x;
    }
    return ans;
}*/


int main(){
    int t;
    cin>>t;
    while (t--)
    {
        int n,a,b;
        cin>>n>>a>>b;
        if(n==a && a==b){
            cout<<"YES\n";
        }
        else{
            if(n-a-b>1){
                cout<<"YES\n";
            }
            else{
                cout<<"NO\n";
            }
        }
    }
    
}